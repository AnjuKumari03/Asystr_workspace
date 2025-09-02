# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/RobotStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RobotStatus(type):
    """Metaclass of message 'RobotStatus'."""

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
                'asystr2_interface.msg.RobotStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__robot_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__robot_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__robot_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__robot_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__robot_status

            from asystr2_interface.msg import ExtendedJointStatus
            if ExtendedJointStatus.__class__._TYPE_SUPPORT is None:
                ExtendedJointStatus.__class__.__import_type_support__()

            from asystr2_interface.msg import ExtendedLJointStatus
            if ExtendedLJointStatus.__class__._TYPE_SUPPORT is None:
                ExtendedLJointStatus.__class__.__import_type_support__()

            from asystr2_interface.msg import JointStatus
            if JointStatus.__class__._TYPE_SUPPORT is None:
                JointStatus.__class__.__import_type_support__()

            from asystr2_interface.msg import LJointStatus
            if LJointStatus.__class__._TYPE_SUPPORT is None:
                LJointStatus.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RobotStatus(metaclass=Metaclass_RobotStatus):
    """Message class 'RobotStatus'."""

    __slots__ = [
        '_motion_done_flag',
        '_joint_1_status',
        '_extended_joint_1_status',
        '_joint_2_status',
        '_extended_joint_2_status',
        '_ljoint_1_status',
        '_extended_ljoint_1_status',
        '_joint_3_status',
        '_extended_joint_3_status',
        '_joint_4_status',
        '_extended_joint_4_status',
        '_ljoint_2_status',
        '_extended_ljoint_2_status',
        '_joint_5_status',
        '_extended_joint_5_status',
        '_joint_6_status',
        '_extended_joint_6_status',
        '_ljoint_3_status',
        '_extended_ljoint_3_status',
    ]

    _fields_and_field_types = {
        'motion_done_flag': 'boolean',
        'joint_1_status': 'asystr2_interface/JointStatus',
        'extended_joint_1_status': 'asystr2_interface/ExtendedJointStatus',
        'joint_2_status': 'asystr2_interface/JointStatus',
        'extended_joint_2_status': 'asystr2_interface/ExtendedJointStatus',
        'ljoint_1_status': 'asystr2_interface/LJointStatus',
        'extended_ljoint_1_status': 'asystr2_interface/ExtendedLJointStatus',
        'joint_3_status': 'asystr2_interface/JointStatus',
        'extended_joint_3_status': 'asystr2_interface/ExtendedJointStatus',
        'joint_4_status': 'asystr2_interface/JointStatus',
        'extended_joint_4_status': 'asystr2_interface/ExtendedJointStatus',
        'ljoint_2_status': 'asystr2_interface/LJointStatus',
        'extended_ljoint_2_status': 'asystr2_interface/ExtendedLJointStatus',
        'joint_5_status': 'asystr2_interface/JointStatus',
        'extended_joint_5_status': 'asystr2_interface/ExtendedJointStatus',
        'joint_6_status': 'asystr2_interface/JointStatus',
        'extended_joint_6_status': 'asystr2_interface/ExtendedJointStatus',
        'ljoint_3_status': 'asystr2_interface/LJointStatus',
        'extended_ljoint_3_status': 'asystr2_interface/ExtendedLJointStatus',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'LJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedLJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'LJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedLJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'LJointStatus'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'ExtendedLJointStatus'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.motion_done_flag = kwargs.get('motion_done_flag', bool())
        from asystr2_interface.msg import JointStatus
        self.joint_1_status = kwargs.get('joint_1_status', JointStatus())
        from asystr2_interface.msg import ExtendedJointStatus
        self.extended_joint_1_status = kwargs.get('extended_joint_1_status', ExtendedJointStatus())
        from asystr2_interface.msg import JointStatus
        self.joint_2_status = kwargs.get('joint_2_status', JointStatus())
        from asystr2_interface.msg import ExtendedJointStatus
        self.extended_joint_2_status = kwargs.get('extended_joint_2_status', ExtendedJointStatus())
        from asystr2_interface.msg import LJointStatus
        self.ljoint_1_status = kwargs.get('ljoint_1_status', LJointStatus())
        from asystr2_interface.msg import ExtendedLJointStatus
        self.extended_ljoint_1_status = kwargs.get('extended_ljoint_1_status', ExtendedLJointStatus())
        from asystr2_interface.msg import JointStatus
        self.joint_3_status = kwargs.get('joint_3_status', JointStatus())
        from asystr2_interface.msg import ExtendedJointStatus
        self.extended_joint_3_status = kwargs.get('extended_joint_3_status', ExtendedJointStatus())
        from asystr2_interface.msg import JointStatus
        self.joint_4_status = kwargs.get('joint_4_status', JointStatus())
        from asystr2_interface.msg import ExtendedJointStatus
        self.extended_joint_4_status = kwargs.get('extended_joint_4_status', ExtendedJointStatus())
        from asystr2_interface.msg import LJointStatus
        self.ljoint_2_status = kwargs.get('ljoint_2_status', LJointStatus())
        from asystr2_interface.msg import ExtendedLJointStatus
        self.extended_ljoint_2_status = kwargs.get('extended_ljoint_2_status', ExtendedLJointStatus())
        from asystr2_interface.msg import JointStatus
        self.joint_5_status = kwargs.get('joint_5_status', JointStatus())
        from asystr2_interface.msg import ExtendedJointStatus
        self.extended_joint_5_status = kwargs.get('extended_joint_5_status', ExtendedJointStatus())
        from asystr2_interface.msg import JointStatus
        self.joint_6_status = kwargs.get('joint_6_status', JointStatus())
        from asystr2_interface.msg import ExtendedJointStatus
        self.extended_joint_6_status = kwargs.get('extended_joint_6_status', ExtendedJointStatus())
        from asystr2_interface.msg import LJointStatus
        self.ljoint_3_status = kwargs.get('ljoint_3_status', LJointStatus())
        from asystr2_interface.msg import ExtendedLJointStatus
        self.extended_ljoint_3_status = kwargs.get('extended_ljoint_3_status', ExtendedLJointStatus())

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
        if self.motion_done_flag != other.motion_done_flag:
            return False
        if self.joint_1_status != other.joint_1_status:
            return False
        if self.extended_joint_1_status != other.extended_joint_1_status:
            return False
        if self.joint_2_status != other.joint_2_status:
            return False
        if self.extended_joint_2_status != other.extended_joint_2_status:
            return False
        if self.ljoint_1_status != other.ljoint_1_status:
            return False
        if self.extended_ljoint_1_status != other.extended_ljoint_1_status:
            return False
        if self.joint_3_status != other.joint_3_status:
            return False
        if self.extended_joint_3_status != other.extended_joint_3_status:
            return False
        if self.joint_4_status != other.joint_4_status:
            return False
        if self.extended_joint_4_status != other.extended_joint_4_status:
            return False
        if self.ljoint_2_status != other.ljoint_2_status:
            return False
        if self.extended_ljoint_2_status != other.extended_ljoint_2_status:
            return False
        if self.joint_5_status != other.joint_5_status:
            return False
        if self.extended_joint_5_status != other.extended_joint_5_status:
            return False
        if self.joint_6_status != other.joint_6_status:
            return False
        if self.extended_joint_6_status != other.extended_joint_6_status:
            return False
        if self.ljoint_3_status != other.ljoint_3_status:
            return False
        if self.extended_ljoint_3_status != other.extended_ljoint_3_status:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def motion_done_flag(self):
        """Message field 'motion_done_flag'."""
        return self._motion_done_flag

    @motion_done_flag.setter
    def motion_done_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'motion_done_flag' field must be of type 'bool'"
        self._motion_done_flag = value

    @builtins.property
    def joint_1_status(self):
        """Message field 'joint_1_status'."""
        return self._joint_1_status

    @joint_1_status.setter
    def joint_1_status(self, value):
        if __debug__:
            from asystr2_interface.msg import JointStatus
            assert \
                isinstance(value, JointStatus), \
                "The 'joint_1_status' field must be a sub message of type 'JointStatus'"
        self._joint_1_status = value

    @builtins.property
    def extended_joint_1_status(self):
        """Message field 'extended_joint_1_status'."""
        return self._extended_joint_1_status

    @extended_joint_1_status.setter
    def extended_joint_1_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedJointStatus
            assert \
                isinstance(value, ExtendedJointStatus), \
                "The 'extended_joint_1_status' field must be a sub message of type 'ExtendedJointStatus'"
        self._extended_joint_1_status = value

    @builtins.property
    def joint_2_status(self):
        """Message field 'joint_2_status'."""
        return self._joint_2_status

    @joint_2_status.setter
    def joint_2_status(self, value):
        if __debug__:
            from asystr2_interface.msg import JointStatus
            assert \
                isinstance(value, JointStatus), \
                "The 'joint_2_status' field must be a sub message of type 'JointStatus'"
        self._joint_2_status = value

    @builtins.property
    def extended_joint_2_status(self):
        """Message field 'extended_joint_2_status'."""
        return self._extended_joint_2_status

    @extended_joint_2_status.setter
    def extended_joint_2_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedJointStatus
            assert \
                isinstance(value, ExtendedJointStatus), \
                "The 'extended_joint_2_status' field must be a sub message of type 'ExtendedJointStatus'"
        self._extended_joint_2_status = value

    @builtins.property
    def ljoint_1_status(self):
        """Message field 'ljoint_1_status'."""
        return self._ljoint_1_status

    @ljoint_1_status.setter
    def ljoint_1_status(self, value):
        if __debug__:
            from asystr2_interface.msg import LJointStatus
            assert \
                isinstance(value, LJointStatus), \
                "The 'ljoint_1_status' field must be a sub message of type 'LJointStatus'"
        self._ljoint_1_status = value

    @builtins.property
    def extended_ljoint_1_status(self):
        """Message field 'extended_ljoint_1_status'."""
        return self._extended_ljoint_1_status

    @extended_ljoint_1_status.setter
    def extended_ljoint_1_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedLJointStatus
            assert \
                isinstance(value, ExtendedLJointStatus), \
                "The 'extended_ljoint_1_status' field must be a sub message of type 'ExtendedLJointStatus'"
        self._extended_ljoint_1_status = value

    @builtins.property
    def joint_3_status(self):
        """Message field 'joint_3_status'."""
        return self._joint_3_status

    @joint_3_status.setter
    def joint_3_status(self, value):
        if __debug__:
            from asystr2_interface.msg import JointStatus
            assert \
                isinstance(value, JointStatus), \
                "The 'joint_3_status' field must be a sub message of type 'JointStatus'"
        self._joint_3_status = value

    @builtins.property
    def extended_joint_3_status(self):
        """Message field 'extended_joint_3_status'."""
        return self._extended_joint_3_status

    @extended_joint_3_status.setter
    def extended_joint_3_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedJointStatus
            assert \
                isinstance(value, ExtendedJointStatus), \
                "The 'extended_joint_3_status' field must be a sub message of type 'ExtendedJointStatus'"
        self._extended_joint_3_status = value

    @builtins.property
    def joint_4_status(self):
        """Message field 'joint_4_status'."""
        return self._joint_4_status

    @joint_4_status.setter
    def joint_4_status(self, value):
        if __debug__:
            from asystr2_interface.msg import JointStatus
            assert \
                isinstance(value, JointStatus), \
                "The 'joint_4_status' field must be a sub message of type 'JointStatus'"
        self._joint_4_status = value

    @builtins.property
    def extended_joint_4_status(self):
        """Message field 'extended_joint_4_status'."""
        return self._extended_joint_4_status

    @extended_joint_4_status.setter
    def extended_joint_4_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedJointStatus
            assert \
                isinstance(value, ExtendedJointStatus), \
                "The 'extended_joint_4_status' field must be a sub message of type 'ExtendedJointStatus'"
        self._extended_joint_4_status = value

    @builtins.property
    def ljoint_2_status(self):
        """Message field 'ljoint_2_status'."""
        return self._ljoint_2_status

    @ljoint_2_status.setter
    def ljoint_2_status(self, value):
        if __debug__:
            from asystr2_interface.msg import LJointStatus
            assert \
                isinstance(value, LJointStatus), \
                "The 'ljoint_2_status' field must be a sub message of type 'LJointStatus'"
        self._ljoint_2_status = value

    @builtins.property
    def extended_ljoint_2_status(self):
        """Message field 'extended_ljoint_2_status'."""
        return self._extended_ljoint_2_status

    @extended_ljoint_2_status.setter
    def extended_ljoint_2_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedLJointStatus
            assert \
                isinstance(value, ExtendedLJointStatus), \
                "The 'extended_ljoint_2_status' field must be a sub message of type 'ExtendedLJointStatus'"
        self._extended_ljoint_2_status = value

    @builtins.property
    def joint_5_status(self):
        """Message field 'joint_5_status'."""
        return self._joint_5_status

    @joint_5_status.setter
    def joint_5_status(self, value):
        if __debug__:
            from asystr2_interface.msg import JointStatus
            assert \
                isinstance(value, JointStatus), \
                "The 'joint_5_status' field must be a sub message of type 'JointStatus'"
        self._joint_5_status = value

    @builtins.property
    def extended_joint_5_status(self):
        """Message field 'extended_joint_5_status'."""
        return self._extended_joint_5_status

    @extended_joint_5_status.setter
    def extended_joint_5_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedJointStatus
            assert \
                isinstance(value, ExtendedJointStatus), \
                "The 'extended_joint_5_status' field must be a sub message of type 'ExtendedJointStatus'"
        self._extended_joint_5_status = value

    @builtins.property
    def joint_6_status(self):
        """Message field 'joint_6_status'."""
        return self._joint_6_status

    @joint_6_status.setter
    def joint_6_status(self, value):
        if __debug__:
            from asystr2_interface.msg import JointStatus
            assert \
                isinstance(value, JointStatus), \
                "The 'joint_6_status' field must be a sub message of type 'JointStatus'"
        self._joint_6_status = value

    @builtins.property
    def extended_joint_6_status(self):
        """Message field 'extended_joint_6_status'."""
        return self._extended_joint_6_status

    @extended_joint_6_status.setter
    def extended_joint_6_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedJointStatus
            assert \
                isinstance(value, ExtendedJointStatus), \
                "The 'extended_joint_6_status' field must be a sub message of type 'ExtendedJointStatus'"
        self._extended_joint_6_status = value

    @builtins.property
    def ljoint_3_status(self):
        """Message field 'ljoint_3_status'."""
        return self._ljoint_3_status

    @ljoint_3_status.setter
    def ljoint_3_status(self, value):
        if __debug__:
            from asystr2_interface.msg import LJointStatus
            assert \
                isinstance(value, LJointStatus), \
                "The 'ljoint_3_status' field must be a sub message of type 'LJointStatus'"
        self._ljoint_3_status = value

    @builtins.property
    def extended_ljoint_3_status(self):
        """Message field 'extended_ljoint_3_status'."""
        return self._extended_ljoint_3_status

    @extended_ljoint_3_status.setter
    def extended_ljoint_3_status(self, value):
        if __debug__:
            from asystr2_interface.msg import ExtendedLJointStatus
            assert \
                isinstance(value, ExtendedLJointStatus), \
                "The 'extended_ljoint_3_status' field must be a sub message of type 'ExtendedLJointStatus'"
        self._extended_ljoint_3_status = value
