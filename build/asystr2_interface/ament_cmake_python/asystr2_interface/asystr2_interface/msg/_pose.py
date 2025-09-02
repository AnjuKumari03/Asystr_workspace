# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/Pose.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_Pose(type):
    """Metaclass of message 'Pose'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('asystr2_interface')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'asystr2_interface.msg.Pose')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__pose
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__pose
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__pose
            cls._TYPE_SUPPORT = module.type_support_msg__msg__pose
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__pose

            from asystr2_interface.msg import JointSpacePose
            if JointSpacePose.__class__._TYPE_SUPPORT is None:
                JointSpacePose.__class__.__import_type_support__()

            from asystr2_interface.msg import TaskSpacePose
            if TaskSpacePose.__class__._TYPE_SUPPORT is None:
                TaskSpacePose.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class Pose(metaclass=Metaclass_Pose):
    """Message class 'Pose'."""

    __slots__ = [
        '_uid',
        '_tag',
        '_label',
        '_joint_space_pose',
        '_task_space_pose',
    ]

    _fields_and_field_types = {
        'uid': 'string',
        'tag': 'string',
        'label': 'string',
        'joint_space_pose': 'asystr2_interface/JointSpacePose',
        'task_space_pose': 'asystr2_interface/TaskSpacePose',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointSpacePose'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'TaskSpacePose'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.uid = kwargs.get('uid', str())
        self.tag = kwargs.get('tag', str())
        self.label = kwargs.get('label', str())
        from asystr2_interface.msg import JointSpacePose
        self.joint_space_pose = kwargs.get('joint_space_pose', JointSpacePose())
        from asystr2_interface.msg import TaskSpacePose
        self.task_space_pose = kwargs.get('task_space_pose', TaskSpacePose())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.uid != other.uid:
            return False
        if self.tag != other.tag:
            return False
        if self.label != other.label:
            return False
        if self.joint_space_pose != other.joint_space_pose:
            return False
        if self.task_space_pose != other.task_space_pose:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def uid(self):
        """Message field 'uid'."""
        return self._uid

    @uid.setter
    def uid(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'uid' field must be of type 'str'"
        self._uid = value

    @builtins.property
    def tag(self):
        """Message field 'tag'."""
        return self._tag

    @tag.setter
    def tag(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'tag' field must be of type 'str'"
        self._tag = value

    @builtins.property
    def label(self):
        """Message field 'label'."""
        return self._label

    @label.setter
    def label(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'label' field must be of type 'str'"
        self._label = value

    @builtins.property
    def joint_space_pose(self):
        """Message field 'joint_space_pose'."""
        return self._joint_space_pose

    @joint_space_pose.setter
    def joint_space_pose(self, value):
        if __debug__:
            from asystr2_interface.msg import JointSpacePose
            assert \
                isinstance(value, JointSpacePose), \
                "The 'joint_space_pose' field must be a sub message of type 'JointSpacePose'"
        self._joint_space_pose = value

    @builtins.property
    def task_space_pose(self):
        """Message field 'task_space_pose'."""
        return self._task_space_pose

    @task_space_pose.setter
    def task_space_pose(self, value):
        if __debug__:
            from asystr2_interface.msg import TaskSpacePose
            assert \
                isinstance(value, TaskSpacePose), \
                "The 'task_space_pose' field must be a sub message of type 'TaskSpacePose'"
        self._task_space_pose = value
