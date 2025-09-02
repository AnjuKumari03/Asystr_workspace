# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:srv/SetRobotProperties.idl
# generated code does not contain a copyright notice


# Import statements for member types

# Member 'dh_parameters'
# Member 'mass_parameters'
# Member 'length_parameters'
import array  # noqa: E402, I100

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SetRobotProperties_Request(type):
    """Metaclass of message 'SetRobotProperties_Request'."""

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
                'asystr2_interface.srv.SetRobotProperties_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__set_robot_properties__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__set_robot_properties__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__set_robot_properties__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__set_robot_properties__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__set_robot_properties__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetRobotProperties_Request(metaclass=Metaclass_SetRobotProperties_Request):
    """Message class 'SetRobotProperties_Request'."""

    __slots__ = [
        '_dh_parameters',
        '_mass_parameters',
        '_length_parameters',
        '_gravity_parameter',
        '_min_j1',
        '_max_j1',
        '_vel_limit_j1',
        '_acc_limit_j1',
        '_jerk_limit_j1',
        '_min_j2',
        '_max_j2',
        '_vel_limit_j2',
        '_acc_limit_j2',
        '_jerk_limit_j2',
        '_min_j3',
        '_max_j3',
        '_vel_limit_j3',
        '_acc_limit_j3',
        '_jerk_limit_j3',
        '_min_j4',
        '_max_j4',
        '_vel_limit_j4',
        '_acc_limit_j4',
        '_jerk_limit_j4',
        '_min_j5',
        '_max_j5',
        '_vel_limit_j5',
        '_acc_limit_j5',
        '_jerk_limit_j5',
        '_min_j6',
        '_max_j6',
        '_vel_limit_j6',
        '_acc_limit_j6',
        '_jerk_limit_j6',
        '_min_x',
        '_max_x',
        '_min_y',
        '_max_y',
        '_min_z',
        '_max_z',
        '_max_end_effector_vel',
        '_max_end_effector_acc',
        '_max_end_effector_jerk',
        '_min_radius',
        '_max_radius',
    ]

    _fields_and_field_types = {
        'dh_parameters': 'sequence<double>',
        'mass_parameters': 'sequence<double>',
        'length_parameters': 'sequence<double>',
        'gravity_parameter': 'double',
        'min_j1': 'double',
        'max_j1': 'double',
        'vel_limit_j1': 'double',
        'acc_limit_j1': 'double',
        'jerk_limit_j1': 'double',
        'min_j2': 'double',
        'max_j2': 'double',
        'vel_limit_j2': 'double',
        'acc_limit_j2': 'double',
        'jerk_limit_j2': 'double',
        'min_j3': 'double',
        'max_j3': 'double',
        'vel_limit_j3': 'double',
        'acc_limit_j3': 'double',
        'jerk_limit_j3': 'double',
        'min_j4': 'double',
        'max_j4': 'double',
        'vel_limit_j4': 'double',
        'acc_limit_j4': 'double',
        'jerk_limit_j4': 'double',
        'min_j5': 'double',
        'max_j5': 'double',
        'vel_limit_j5': 'double',
        'acc_limit_j5': 'double',
        'jerk_limit_j5': 'double',
        'min_j6': 'double',
        'max_j6': 'double',
        'vel_limit_j6': 'double',
        'acc_limit_j6': 'double',
        'jerk_limit_j6': 'double',
        'min_x': 'double',
        'max_x': 'double',
        'min_y': 'double',
        'max_y': 'double',
        'min_z': 'double',
        'max_z': 'double',
        'max_end_effector_vel': 'double',
        'max_end_effector_acc': 'double',
        'max_end_effector_jerk': 'double',
        'min_radius': 'double',
        'max_radius': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
        rosidl_parser.definition.UnboundedSequence(rosidl_parser.definition.BasicType('double')),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.dh_parameters = array.array('d', kwargs.get('dh_parameters', []))
        self.mass_parameters = array.array('d', kwargs.get('mass_parameters', []))
        self.length_parameters = array.array('d', kwargs.get('length_parameters', []))
        self.gravity_parameter = kwargs.get('gravity_parameter', float())
        self.min_j1 = kwargs.get('min_j1', float())
        self.max_j1 = kwargs.get('max_j1', float())
        self.vel_limit_j1 = kwargs.get('vel_limit_j1', float())
        self.acc_limit_j1 = kwargs.get('acc_limit_j1', float())
        self.jerk_limit_j1 = kwargs.get('jerk_limit_j1', float())
        self.min_j2 = kwargs.get('min_j2', float())
        self.max_j2 = kwargs.get('max_j2', float())
        self.vel_limit_j2 = kwargs.get('vel_limit_j2', float())
        self.acc_limit_j2 = kwargs.get('acc_limit_j2', float())
        self.jerk_limit_j2 = kwargs.get('jerk_limit_j2', float())
        self.min_j3 = kwargs.get('min_j3', float())
        self.max_j3 = kwargs.get('max_j3', float())
        self.vel_limit_j3 = kwargs.get('vel_limit_j3', float())
        self.acc_limit_j3 = kwargs.get('acc_limit_j3', float())
        self.jerk_limit_j3 = kwargs.get('jerk_limit_j3', float())
        self.min_j4 = kwargs.get('min_j4', float())
        self.max_j4 = kwargs.get('max_j4', float())
        self.vel_limit_j4 = kwargs.get('vel_limit_j4', float())
        self.acc_limit_j4 = kwargs.get('acc_limit_j4', float())
        self.jerk_limit_j4 = kwargs.get('jerk_limit_j4', float())
        self.min_j5 = kwargs.get('min_j5', float())
        self.max_j5 = kwargs.get('max_j5', float())
        self.vel_limit_j5 = kwargs.get('vel_limit_j5', float())
        self.acc_limit_j5 = kwargs.get('acc_limit_j5', float())
        self.jerk_limit_j5 = kwargs.get('jerk_limit_j5', float())
        self.min_j6 = kwargs.get('min_j6', float())
        self.max_j6 = kwargs.get('max_j6', float())
        self.vel_limit_j6 = kwargs.get('vel_limit_j6', float())
        self.acc_limit_j6 = kwargs.get('acc_limit_j6', float())
        self.jerk_limit_j6 = kwargs.get('jerk_limit_j6', float())
        self.min_x = kwargs.get('min_x', float())
        self.max_x = kwargs.get('max_x', float())
        self.min_y = kwargs.get('min_y', float())
        self.max_y = kwargs.get('max_y', float())
        self.min_z = kwargs.get('min_z', float())
        self.max_z = kwargs.get('max_z', float())
        self.max_end_effector_vel = kwargs.get('max_end_effector_vel', float())
        self.max_end_effector_acc = kwargs.get('max_end_effector_acc', float())
        self.max_end_effector_jerk = kwargs.get('max_end_effector_jerk', float())
        self.min_radius = kwargs.get('min_radius', float())
        self.max_radius = kwargs.get('max_radius', float())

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
        if self.dh_parameters != other.dh_parameters:
            return False
        if self.mass_parameters != other.mass_parameters:
            return False
        if self.length_parameters != other.length_parameters:
            return False
        if self.gravity_parameter != other.gravity_parameter:
            return False
        if self.min_j1 != other.min_j1:
            return False
        if self.max_j1 != other.max_j1:
            return False
        if self.vel_limit_j1 != other.vel_limit_j1:
            return False
        if self.acc_limit_j1 != other.acc_limit_j1:
            return False
        if self.jerk_limit_j1 != other.jerk_limit_j1:
            return False
        if self.min_j2 != other.min_j2:
            return False
        if self.max_j2 != other.max_j2:
            return False
        if self.vel_limit_j2 != other.vel_limit_j2:
            return False
        if self.acc_limit_j2 != other.acc_limit_j2:
            return False
        if self.jerk_limit_j2 != other.jerk_limit_j2:
            return False
        if self.min_j3 != other.min_j3:
            return False
        if self.max_j3 != other.max_j3:
            return False
        if self.vel_limit_j3 != other.vel_limit_j3:
            return False
        if self.acc_limit_j3 != other.acc_limit_j3:
            return False
        if self.jerk_limit_j3 != other.jerk_limit_j3:
            return False
        if self.min_j4 != other.min_j4:
            return False
        if self.max_j4 != other.max_j4:
            return False
        if self.vel_limit_j4 != other.vel_limit_j4:
            return False
        if self.acc_limit_j4 != other.acc_limit_j4:
            return False
        if self.jerk_limit_j4 != other.jerk_limit_j4:
            return False
        if self.min_j5 != other.min_j5:
            return False
        if self.max_j5 != other.max_j5:
            return False
        if self.vel_limit_j5 != other.vel_limit_j5:
            return False
        if self.acc_limit_j5 != other.acc_limit_j5:
            return False
        if self.jerk_limit_j5 != other.jerk_limit_j5:
            return False
        if self.min_j6 != other.min_j6:
            return False
        if self.max_j6 != other.max_j6:
            return False
        if self.vel_limit_j6 != other.vel_limit_j6:
            return False
        if self.acc_limit_j6 != other.acc_limit_j6:
            return False
        if self.jerk_limit_j6 != other.jerk_limit_j6:
            return False
        if self.min_x != other.min_x:
            return False
        if self.max_x != other.max_x:
            return False
        if self.min_y != other.min_y:
            return False
        if self.max_y != other.max_y:
            return False
        if self.min_z != other.min_z:
            return False
        if self.max_z != other.max_z:
            return False
        if self.max_end_effector_vel != other.max_end_effector_vel:
            return False
        if self.max_end_effector_acc != other.max_end_effector_acc:
            return False
        if self.max_end_effector_jerk != other.max_end_effector_jerk:
            return False
        if self.min_radius != other.min_radius:
            return False
        if self.max_radius != other.max_radius:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def dh_parameters(self):
        """Message field 'dh_parameters'."""
        return self._dh_parameters

    @dh_parameters.setter
    def dh_parameters(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'dh_parameters' array.array() must have the type code of 'd'"
            self._dh_parameters = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -1.7976931348623157e+308 or val > 1.7976931348623157e+308) or math.isinf(val) for val in value)), \
                "The 'dh_parameters' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._dh_parameters = array.array('d', value)

    @builtins.property
    def mass_parameters(self):
        """Message field 'mass_parameters'."""
        return self._mass_parameters

    @mass_parameters.setter
    def mass_parameters(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'mass_parameters' array.array() must have the type code of 'd'"
            self._mass_parameters = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -1.7976931348623157e+308 or val > 1.7976931348623157e+308) or math.isinf(val) for val in value)), \
                "The 'mass_parameters' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._mass_parameters = array.array('d', value)

    @builtins.property
    def length_parameters(self):
        """Message field 'length_parameters'."""
        return self._length_parameters

    @length_parameters.setter
    def length_parameters(self, value):
        if isinstance(value, array.array):
            assert value.typecode == 'd', \
                "The 'length_parameters' array.array() must have the type code of 'd'"
            self._length_parameters = value
            return
        if __debug__:
            from collections.abc import Sequence
            from collections.abc import Set
            from collections import UserList
            from collections import UserString
            assert \
                ((isinstance(value, Sequence) or
                  isinstance(value, Set) or
                  isinstance(value, UserList)) and
                 not isinstance(value, str) and
                 not isinstance(value, UserString) and
                 all(isinstance(v, float) for v in value) and
                 all(not (val < -1.7976931348623157e+308 or val > 1.7976931348623157e+308) or math.isinf(val) for val in value)), \
                "The 'length_parameters' field must be a set or sequence and each value of type 'float' and each double in [-179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000, 179769313486231570814527423731704356798070567525844996598917476803157260780028538760589558632766878171540458953514382464234321326889464182768467546703537516986049910576551282076245490090389328944075868508455133942304583236903222948165808559332123348274797826204144723168738177180919299881250404026184124858368.000000]"
        self._length_parameters = array.array('d', value)

    @builtins.property
    def gravity_parameter(self):
        """Message field 'gravity_parameter'."""
        return self._gravity_parameter

    @gravity_parameter.setter
    def gravity_parameter(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'gravity_parameter' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'gravity_parameter' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._gravity_parameter = value

    @builtins.property
    def min_j1(self):
        """Message field 'min_j1'."""
        return self._min_j1

    @min_j1.setter
    def min_j1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_j1' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_j1' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_j1 = value

    @builtins.property
    def max_j1(self):
        """Message field 'max_j1'."""
        return self._max_j1

    @max_j1.setter
    def max_j1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_j1' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_j1' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_j1 = value

    @builtins.property
    def vel_limit_j1(self):
        """Message field 'vel_limit_j1'."""
        return self._vel_limit_j1

    @vel_limit_j1.setter
    def vel_limit_j1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'vel_limit_j1' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_limit_j1' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_limit_j1 = value

    @builtins.property
    def acc_limit_j1(self):
        """Message field 'acc_limit_j1'."""
        return self._acc_limit_j1

    @acc_limit_j1.setter
    def acc_limit_j1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'acc_limit_j1' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_limit_j1' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_limit_j1 = value

    @builtins.property
    def jerk_limit_j1(self):
        """Message field 'jerk_limit_j1'."""
        return self._jerk_limit_j1

    @jerk_limit_j1.setter
    def jerk_limit_j1(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jerk_limit_j1' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'jerk_limit_j1' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._jerk_limit_j1 = value

    @builtins.property
    def min_j2(self):
        """Message field 'min_j2'."""
        return self._min_j2

    @min_j2.setter
    def min_j2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_j2' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_j2' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_j2 = value

    @builtins.property
    def max_j2(self):
        """Message field 'max_j2'."""
        return self._max_j2

    @max_j2.setter
    def max_j2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_j2' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_j2' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_j2 = value

    @builtins.property
    def vel_limit_j2(self):
        """Message field 'vel_limit_j2'."""
        return self._vel_limit_j2

    @vel_limit_j2.setter
    def vel_limit_j2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'vel_limit_j2' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_limit_j2' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_limit_j2 = value

    @builtins.property
    def acc_limit_j2(self):
        """Message field 'acc_limit_j2'."""
        return self._acc_limit_j2

    @acc_limit_j2.setter
    def acc_limit_j2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'acc_limit_j2' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_limit_j2' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_limit_j2 = value

    @builtins.property
    def jerk_limit_j2(self):
        """Message field 'jerk_limit_j2'."""
        return self._jerk_limit_j2

    @jerk_limit_j2.setter
    def jerk_limit_j2(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jerk_limit_j2' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'jerk_limit_j2' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._jerk_limit_j2 = value

    @builtins.property
    def min_j3(self):
        """Message field 'min_j3'."""
        return self._min_j3

    @min_j3.setter
    def min_j3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_j3' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_j3' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_j3 = value

    @builtins.property
    def max_j3(self):
        """Message field 'max_j3'."""
        return self._max_j3

    @max_j3.setter
    def max_j3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_j3' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_j3' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_j3 = value

    @builtins.property
    def vel_limit_j3(self):
        """Message field 'vel_limit_j3'."""
        return self._vel_limit_j3

    @vel_limit_j3.setter
    def vel_limit_j3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'vel_limit_j3' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_limit_j3' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_limit_j3 = value

    @builtins.property
    def acc_limit_j3(self):
        """Message field 'acc_limit_j3'."""
        return self._acc_limit_j3

    @acc_limit_j3.setter
    def acc_limit_j3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'acc_limit_j3' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_limit_j3' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_limit_j3 = value

    @builtins.property
    def jerk_limit_j3(self):
        """Message field 'jerk_limit_j3'."""
        return self._jerk_limit_j3

    @jerk_limit_j3.setter
    def jerk_limit_j3(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jerk_limit_j3' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'jerk_limit_j3' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._jerk_limit_j3 = value

    @builtins.property
    def min_j4(self):
        """Message field 'min_j4'."""
        return self._min_j4

    @min_j4.setter
    def min_j4(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_j4' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_j4' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_j4 = value

    @builtins.property
    def max_j4(self):
        """Message field 'max_j4'."""
        return self._max_j4

    @max_j4.setter
    def max_j4(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_j4' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_j4' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_j4 = value

    @builtins.property
    def vel_limit_j4(self):
        """Message field 'vel_limit_j4'."""
        return self._vel_limit_j4

    @vel_limit_j4.setter
    def vel_limit_j4(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'vel_limit_j4' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_limit_j4' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_limit_j4 = value

    @builtins.property
    def acc_limit_j4(self):
        """Message field 'acc_limit_j4'."""
        return self._acc_limit_j4

    @acc_limit_j4.setter
    def acc_limit_j4(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'acc_limit_j4' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_limit_j4' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_limit_j4 = value

    @builtins.property
    def jerk_limit_j4(self):
        """Message field 'jerk_limit_j4'."""
        return self._jerk_limit_j4

    @jerk_limit_j4.setter
    def jerk_limit_j4(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jerk_limit_j4' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'jerk_limit_j4' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._jerk_limit_j4 = value

    @builtins.property
    def min_j5(self):
        """Message field 'min_j5'."""
        return self._min_j5

    @min_j5.setter
    def min_j5(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_j5' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_j5' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_j5 = value

    @builtins.property
    def max_j5(self):
        """Message field 'max_j5'."""
        return self._max_j5

    @max_j5.setter
    def max_j5(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_j5' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_j5' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_j5 = value

    @builtins.property
    def vel_limit_j5(self):
        """Message field 'vel_limit_j5'."""
        return self._vel_limit_j5

    @vel_limit_j5.setter
    def vel_limit_j5(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'vel_limit_j5' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_limit_j5' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_limit_j5 = value

    @builtins.property
    def acc_limit_j5(self):
        """Message field 'acc_limit_j5'."""
        return self._acc_limit_j5

    @acc_limit_j5.setter
    def acc_limit_j5(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'acc_limit_j5' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_limit_j5' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_limit_j5 = value

    @builtins.property
    def jerk_limit_j5(self):
        """Message field 'jerk_limit_j5'."""
        return self._jerk_limit_j5

    @jerk_limit_j5.setter
    def jerk_limit_j5(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jerk_limit_j5' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'jerk_limit_j5' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._jerk_limit_j5 = value

    @builtins.property
    def min_j6(self):
        """Message field 'min_j6'."""
        return self._min_j6

    @min_j6.setter
    def min_j6(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_j6' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_j6' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_j6 = value

    @builtins.property
    def max_j6(self):
        """Message field 'max_j6'."""
        return self._max_j6

    @max_j6.setter
    def max_j6(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_j6' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_j6' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_j6 = value

    @builtins.property
    def vel_limit_j6(self):
        """Message field 'vel_limit_j6'."""
        return self._vel_limit_j6

    @vel_limit_j6.setter
    def vel_limit_j6(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'vel_limit_j6' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'vel_limit_j6' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._vel_limit_j6 = value

    @builtins.property
    def acc_limit_j6(self):
        """Message field 'acc_limit_j6'."""
        return self._acc_limit_j6

    @acc_limit_j6.setter
    def acc_limit_j6(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'acc_limit_j6' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'acc_limit_j6' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._acc_limit_j6 = value

    @builtins.property
    def jerk_limit_j6(self):
        """Message field 'jerk_limit_j6'."""
        return self._jerk_limit_j6

    @jerk_limit_j6.setter
    def jerk_limit_j6(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'jerk_limit_j6' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'jerk_limit_j6' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._jerk_limit_j6 = value

    @builtins.property
    def min_x(self):
        """Message field 'min_x'."""
        return self._min_x

    @min_x.setter
    def min_x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_x' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_x' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_x = value

    @builtins.property
    def max_x(self):
        """Message field 'max_x'."""
        return self._max_x

    @max_x.setter
    def max_x(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_x' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_x' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_x = value

    @builtins.property
    def min_y(self):
        """Message field 'min_y'."""
        return self._min_y

    @min_y.setter
    def min_y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_y' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_y' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_y = value

    @builtins.property
    def max_y(self):
        """Message field 'max_y'."""
        return self._max_y

    @max_y.setter
    def max_y(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_y' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_y' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_y = value

    @builtins.property
    def min_z(self):
        """Message field 'min_z'."""
        return self._min_z

    @min_z.setter
    def min_z(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_z' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_z' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_z = value

    @builtins.property
    def max_z(self):
        """Message field 'max_z'."""
        return self._max_z

    @max_z.setter
    def max_z(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_z' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_z' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_z = value

    @builtins.property
    def max_end_effector_vel(self):
        """Message field 'max_end_effector_vel'."""
        return self._max_end_effector_vel

    @max_end_effector_vel.setter
    def max_end_effector_vel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_end_effector_vel' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_end_effector_vel' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_end_effector_vel = value

    @builtins.property
    def max_end_effector_acc(self):
        """Message field 'max_end_effector_acc'."""
        return self._max_end_effector_acc

    @max_end_effector_acc.setter
    def max_end_effector_acc(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_end_effector_acc' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_end_effector_acc' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_end_effector_acc = value

    @builtins.property
    def max_end_effector_jerk(self):
        """Message field 'max_end_effector_jerk'."""
        return self._max_end_effector_jerk

    @max_end_effector_jerk.setter
    def max_end_effector_jerk(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_end_effector_jerk' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_end_effector_jerk' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_end_effector_jerk = value

    @builtins.property
    def min_radius(self):
        """Message field 'min_radius'."""
        return self._min_radius

    @min_radius.setter
    def min_radius(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'min_radius' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'min_radius' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._min_radius = value

    @builtins.property
    def max_radius(self):
        """Message field 'max_radius'."""
        return self._max_radius

    @max_radius.setter
    def max_radius(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'max_radius' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'max_radius' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._max_radius = value


# Import statements for member types

# already imported above
# import rosidl_parser.definition


class Metaclass_SetRobotProperties_Response(type):
    """Metaclass of message 'SetRobotProperties_Response'."""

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
                'asystr2_interface.srv.SetRobotProperties_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__set_robot_properties__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__set_robot_properties__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__set_robot_properties__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__set_robot_properties__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__set_robot_properties__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetRobotProperties_Response(metaclass=Metaclass_SetRobotProperties_Response):
    """Message class 'SetRobotProperties_Response'."""

    __slots__ = [
    ]

    _fields_and_field_types = {
    }

    SLOT_TYPES = (
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))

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
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)


class Metaclass_SetRobotProperties(type):
    """Metaclass of service 'SetRobotProperties'."""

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
                'asystr2_interface.srv.SetRobotProperties')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__set_robot_properties

            from asystr2_interface.srv import _set_robot_properties
            if _set_robot_properties.Metaclass_SetRobotProperties_Request._TYPE_SUPPORT is None:
                _set_robot_properties.Metaclass_SetRobotProperties_Request.__import_type_support__()
            if _set_robot_properties.Metaclass_SetRobotProperties_Response._TYPE_SUPPORT is None:
                _set_robot_properties.Metaclass_SetRobotProperties_Response.__import_type_support__()


class SetRobotProperties(metaclass=Metaclass_SetRobotProperties):
    from asystr2_interface.srv._set_robot_properties import SetRobotProperties_Request as Request
    from asystr2_interface.srv._set_robot_properties import SetRobotProperties_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
