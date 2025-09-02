# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:srv/PlanJointsMotion.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_PlanJointsMotion_Request(type):
    """Metaclass of message 'PlanJointsMotion_Request'."""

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
                'asystr2_interface.srv.PlanJointsMotion_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__plan_joints_motion__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__plan_joints_motion__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__plan_joints_motion__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__plan_joints_motion__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__plan_joints_motion__request

            from asystr2_interface.msg import JointSpacePose
            if JointSpacePose.__class__._TYPE_SUPPORT is None:
                JointSpacePose.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PlanJointsMotion_Request(metaclass=Metaclass_PlanJointsMotion_Request):
    """Message class 'PlanJointsMotion_Request'."""

    __slots__ = [
        '_motion_type',
        '_planner_type',
        '_traj_type',
        '_pose',
        '_file_name',
    ]

    _fields_and_field_types = {
        'motion_type': 'string',
        'planner_type': 'string',
        'traj_type': 'string',
        'pose': 'asystr2_interface/JointSpacePose',
        'file_name': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'JointSpacePose'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.motion_type = kwargs.get('motion_type', str())
        self.planner_type = kwargs.get('planner_type', str())
        self.traj_type = kwargs.get('traj_type', str())
        from asystr2_interface.msg import JointSpacePose
        self.pose = kwargs.get('pose', JointSpacePose())
        self.file_name = kwargs.get('file_name', str())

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
        if self.motion_type != other.motion_type:
            return False
        if self.planner_type != other.planner_type:
            return False
        if self.traj_type != other.traj_type:
            return False
        if self.pose != other.pose:
            return False
        if self.file_name != other.file_name:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def motion_type(self):
        """Message field 'motion_type'."""
        return self._motion_type

    @motion_type.setter
    def motion_type(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'motion_type' field must be of type 'str'"
        self._motion_type = value

    @builtins.property
    def planner_type(self):
        """Message field 'planner_type'."""
        return self._planner_type

    @planner_type.setter
    def planner_type(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'planner_type' field must be of type 'str'"
        self._planner_type = value

    @builtins.property
    def traj_type(self):
        """Message field 'traj_type'."""
        return self._traj_type

    @traj_type.setter
    def traj_type(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'traj_type' field must be of type 'str'"
        self._traj_type = value

    @builtins.property
    def pose(self):
        """Message field 'pose'."""
        return self._pose

    @pose.setter
    def pose(self, value):
        if __debug__:
            from asystr2_interface.msg import JointSpacePose
            assert \
                isinstance(value, JointSpacePose), \
                "The 'pose' field must be a sub message of type 'JointSpacePose'"
        self._pose = value

    @builtins.property
    def file_name(self):
        """Message field 'file_name'."""
        return self._file_name

    @file_name.setter
    def file_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'file_name' field must be of type 'str'"
        self._file_name = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_PlanJointsMotion_Response(type):
    """Metaclass of message 'PlanJointsMotion_Response'."""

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
                'asystr2_interface.srv.PlanJointsMotion_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__plan_joints_motion__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__plan_joints_motion__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__plan_joints_motion__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__plan_joints_motion__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__plan_joints_motion__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class PlanJointsMotion_Response(metaclass=Metaclass_PlanJointsMotion_Response):
    """Message class 'PlanJointsMotion_Response'."""

    __slots__ = [
        '_success',
    ]

    _fields_and_field_types = {
        'success': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.success = kwargs.get('success', bool())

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
        if self.success != other.success:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def success(self):
        """Message field 'success'."""
        return self._success

    @success.setter
    def success(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'success' field must be of type 'bool'"
        self._success = value


class Metaclass_PlanJointsMotion(type):
    """Metaclass of service 'PlanJointsMotion'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('asystr2_interface')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'asystr2_interface.srv.PlanJointsMotion')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__plan_joints_motion

            from asystr2_interface.srv import _plan_joints_motion
            if _plan_joints_motion.Metaclass_PlanJointsMotion_Request._TYPE_SUPPORT is None:
                _plan_joints_motion.Metaclass_PlanJointsMotion_Request.__import_type_support__()
            if _plan_joints_motion.Metaclass_PlanJointsMotion_Response._TYPE_SUPPORT is None:
                _plan_joints_motion.Metaclass_PlanJointsMotion_Response.__import_type_support__()


class PlanJointsMotion(metaclass=Metaclass_PlanJointsMotion):
    from asystr2_interface.srv._plan_joints_motion import PlanJointsMotion_Request as Request
    from asystr2_interface.srv._plan_joints_motion import PlanJointsMotion_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
