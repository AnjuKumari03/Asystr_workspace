# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/RobotState.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_RobotState(type):
    """Metaclass of message 'RobotState'."""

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
                'asystr2_interface.msg.RobotState')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__robot_state
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__robot_state
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__robot_state
            cls._TYPE_SUPPORT = module.type_support_msg__msg__robot_state
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__robot_state

            from asystr2_interface.msg import Spatial
            if Spatial.__class__._TYPE_SUPPORT is None:
                Spatial.__class__.__import_type_support__()

            from asystr2_interface.msg import Temporal
            if Temporal.__class__._TYPE_SUPPORT is None:
                Temporal.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class RobotState(metaclass=Metaclass_RobotState):
    """Message class 'RobotState'."""

    __slots__ = [
        '_arm_spatial',
        '_guide_block_joint',
        '_joint_1_temporal',
        '_joint_2_temporal',
        '_joint_3_temporal',
        '_joint_4_temporal',
        '_joint_5_temporal',
        '_joint_6_temporal',
        '_syscon_temporal',
        '_arm_temporal',
    ]

    _fields_and_field_types = {
        'arm_spatial': 'asystr2_interface/Spatial',
        'guide_block_joint': 'float',
        'joint_1_temporal': 'asystr2_interface/Temporal',
        'joint_2_temporal': 'asystr2_interface/Temporal',
        'joint_3_temporal': 'asystr2_interface/Temporal',
        'joint_4_temporal': 'asystr2_interface/Temporal',
        'joint_5_temporal': 'asystr2_interface/Temporal',
        'joint_6_temporal': 'asystr2_interface/Temporal',
        'syscon_temporal': 'asystr2_interface/Temporal',
        'arm_temporal': 'asystr2_interface/Temporal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Spatial'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'Temporal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from asystr2_interface.msg import Spatial
        self.arm_spatial = kwargs.get('arm_spatial', Spatial())
        self.guide_block_joint = kwargs.get('guide_block_joint', float())
        from asystr2_interface.msg import Temporal
        self.joint_1_temporal = kwargs.get('joint_1_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.joint_2_temporal = kwargs.get('joint_2_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.joint_3_temporal = kwargs.get('joint_3_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.joint_4_temporal = kwargs.get('joint_4_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.joint_5_temporal = kwargs.get('joint_5_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.joint_6_temporal = kwargs.get('joint_6_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.syscon_temporal = kwargs.get('syscon_temporal', Temporal())
        from asystr2_interface.msg import Temporal
        self.arm_temporal = kwargs.get('arm_temporal', Temporal())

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
        if self.arm_spatial != other.arm_spatial:
            return False
        if self.guide_block_joint != other.guide_block_joint:
            return False
        if self.joint_1_temporal != other.joint_1_temporal:
            return False
        if self.joint_2_temporal != other.joint_2_temporal:
            return False
        if self.joint_3_temporal != other.joint_3_temporal:
            return False
        if self.joint_4_temporal != other.joint_4_temporal:
            return False
        if self.joint_5_temporal != other.joint_5_temporal:
            return False
        if self.joint_6_temporal != other.joint_6_temporal:
            return False
        if self.syscon_temporal != other.syscon_temporal:
            return False
        if self.arm_temporal != other.arm_temporal:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def arm_spatial(self):
        """Message field 'arm_spatial'."""
        return self._arm_spatial

    @arm_spatial.setter
    def arm_spatial(self, value):
        if __debug__:
            from asystr2_interface.msg import Spatial
            assert \
                isinstance(value, Spatial), \
                "The 'arm_spatial' field must be a sub message of type 'Spatial'"
        self._arm_spatial = value

    @builtins.property
    def guide_block_joint(self):
        """Message field 'guide_block_joint'."""
        return self._guide_block_joint

    @guide_block_joint.setter
    def guide_block_joint(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'guide_block_joint' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'guide_block_joint' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._guide_block_joint = value

    @builtins.property
    def joint_1_temporal(self):
        """Message field 'joint_1_temporal'."""
        return self._joint_1_temporal

    @joint_1_temporal.setter
    def joint_1_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'joint_1_temporal' field must be a sub message of type 'Temporal'"
        self._joint_1_temporal = value

    @builtins.property
    def joint_2_temporal(self):
        """Message field 'joint_2_temporal'."""
        return self._joint_2_temporal

    @joint_2_temporal.setter
    def joint_2_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'joint_2_temporal' field must be a sub message of type 'Temporal'"
        self._joint_2_temporal = value

    @builtins.property
    def joint_3_temporal(self):
        """Message field 'joint_3_temporal'."""
        return self._joint_3_temporal

    @joint_3_temporal.setter
    def joint_3_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'joint_3_temporal' field must be a sub message of type 'Temporal'"
        self._joint_3_temporal = value

    @builtins.property
    def joint_4_temporal(self):
        """Message field 'joint_4_temporal'."""
        return self._joint_4_temporal

    @joint_4_temporal.setter
    def joint_4_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'joint_4_temporal' field must be a sub message of type 'Temporal'"
        self._joint_4_temporal = value

    @builtins.property
    def joint_5_temporal(self):
        """Message field 'joint_5_temporal'."""
        return self._joint_5_temporal

    @joint_5_temporal.setter
    def joint_5_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'joint_5_temporal' field must be a sub message of type 'Temporal'"
        self._joint_5_temporal = value

    @builtins.property
    def joint_6_temporal(self):
        """Message field 'joint_6_temporal'."""
        return self._joint_6_temporal

    @joint_6_temporal.setter
    def joint_6_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'joint_6_temporal' field must be a sub message of type 'Temporal'"
        self._joint_6_temporal = value

    @builtins.property
    def syscon_temporal(self):
        """Message field 'syscon_temporal'."""
        return self._syscon_temporal

    @syscon_temporal.setter
    def syscon_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'syscon_temporal' field must be a sub message of type 'Temporal'"
        self._syscon_temporal = value

    @builtins.property
    def arm_temporal(self):
        """Message field 'arm_temporal'."""
        return self._arm_temporal

    @arm_temporal.setter
    def arm_temporal(self, value):
        if __debug__:
            from asystr2_interface.msg import Temporal
            assert \
                isinstance(value, Temporal), \
                "The 'arm_temporal' field must be a sub message of type 'Temporal'"
        self._arm_temporal = value
