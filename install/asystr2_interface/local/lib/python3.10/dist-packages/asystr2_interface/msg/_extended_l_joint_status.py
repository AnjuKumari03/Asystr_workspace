# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/ExtendedLJointStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ExtendedLJointStatus(type):
    """Metaclass of message 'ExtendedLJointStatus'."""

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
                'asystr2_interface.msg.ExtendedLJointStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__extended_l_joint_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__extended_l_joint_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__extended_l_joint_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__extended_l_joint_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__extended_l_joint_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ExtendedLJointStatus(metaclass=Metaclass_ExtendedLJointStatus):
    """Message class 'ExtendedLJointStatus'."""

    __slots__ = [
        '_hardfault_forced_hard_fault_flag',
        '_hardfault_bus_fault_vec_table_flag',
        '_usagefault_div_by_zero_flag',
        '_usagefault_unaligned_access_flag',
        '_usagefault_no_coprocessor_flag',
        '_usagefault_invalid_pc_load_flag',
        '_usagefault_invalid_state_flag',
        '_usagefault_undefined_instruction_flag',
        '_busfault_valid_fault_address_flag',
        '_busfault_floating_point_lazy_state_flag',
        '_busfault_exception_entry_stack_flag',
        '_busfault_exception_return_unstack_flag',
        '_busfault_imprecise_data_bus_error_flag',
        '_busfault_precise_data_bus_error_flag',
        '_busfault_instruction_bus_error_flag',
        '_memfault_instruction_access_violation_flag',
        '_memfault_data_access_violation_flag',
        '_memfault_exception_return_unstack_flag',
        '_memfault_exception_entry_stack_flag',
        '_memfault_floating_point_lazy_state_flag',
        '_memfault_valid_fault_address_flag',
        '_motor_bus_voltage',
    ]

    _fields_and_field_types = {
        'hardfault_forced_hard_fault_flag': 'boolean',
        'hardfault_bus_fault_vec_table_flag': 'boolean',
        'usagefault_div_by_zero_flag': 'boolean',
        'usagefault_unaligned_access_flag': 'boolean',
        'usagefault_no_coprocessor_flag': 'boolean',
        'usagefault_invalid_pc_load_flag': 'boolean',
        'usagefault_invalid_state_flag': 'boolean',
        'usagefault_undefined_instruction_flag': 'boolean',
        'busfault_valid_fault_address_flag': 'boolean',
        'busfault_floating_point_lazy_state_flag': 'boolean',
        'busfault_exception_entry_stack_flag': 'boolean',
        'busfault_exception_return_unstack_flag': 'boolean',
        'busfault_imprecise_data_bus_error_flag': 'boolean',
        'busfault_precise_data_bus_error_flag': 'boolean',
        'busfault_instruction_bus_error_flag': 'boolean',
        'memfault_instruction_access_violation_flag': 'boolean',
        'memfault_data_access_violation_flag': 'boolean',
        'memfault_exception_return_unstack_flag': 'boolean',
        'memfault_exception_entry_stack_flag': 'boolean',
        'memfault_floating_point_lazy_state_flag': 'boolean',
        'memfault_valid_fault_address_flag': 'boolean',
        'motor_bus_voltage': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.hardfault_forced_hard_fault_flag = kwargs.get('hardfault_forced_hard_fault_flag', bool())
        self.hardfault_bus_fault_vec_table_flag = kwargs.get('hardfault_bus_fault_vec_table_flag', bool())
        self.usagefault_div_by_zero_flag = kwargs.get('usagefault_div_by_zero_flag', bool())
        self.usagefault_unaligned_access_flag = kwargs.get('usagefault_unaligned_access_flag', bool())
        self.usagefault_no_coprocessor_flag = kwargs.get('usagefault_no_coprocessor_flag', bool())
        self.usagefault_invalid_pc_load_flag = kwargs.get('usagefault_invalid_pc_load_flag', bool())
        self.usagefault_invalid_state_flag = kwargs.get('usagefault_invalid_state_flag', bool())
        self.usagefault_undefined_instruction_flag = kwargs.get('usagefault_undefined_instruction_flag', bool())
        self.busfault_valid_fault_address_flag = kwargs.get('busfault_valid_fault_address_flag', bool())
        self.busfault_floating_point_lazy_state_flag = kwargs.get('busfault_floating_point_lazy_state_flag', bool())
        self.busfault_exception_entry_stack_flag = kwargs.get('busfault_exception_entry_stack_flag', bool())
        self.busfault_exception_return_unstack_flag = kwargs.get('busfault_exception_return_unstack_flag', bool())
        self.busfault_imprecise_data_bus_error_flag = kwargs.get('busfault_imprecise_data_bus_error_flag', bool())
        self.busfault_precise_data_bus_error_flag = kwargs.get('busfault_precise_data_bus_error_flag', bool())
        self.busfault_instruction_bus_error_flag = kwargs.get('busfault_instruction_bus_error_flag', bool())
        self.memfault_instruction_access_violation_flag = kwargs.get('memfault_instruction_access_violation_flag', bool())
        self.memfault_data_access_violation_flag = kwargs.get('memfault_data_access_violation_flag', bool())
        self.memfault_exception_return_unstack_flag = kwargs.get('memfault_exception_return_unstack_flag', bool())
        self.memfault_exception_entry_stack_flag = kwargs.get('memfault_exception_entry_stack_flag', bool())
        self.memfault_floating_point_lazy_state_flag = kwargs.get('memfault_floating_point_lazy_state_flag', bool())
        self.memfault_valid_fault_address_flag = kwargs.get('memfault_valid_fault_address_flag', bool())
        self.motor_bus_voltage = kwargs.get('motor_bus_voltage', float())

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
        if self.hardfault_forced_hard_fault_flag != other.hardfault_forced_hard_fault_flag:
            return False
        if self.hardfault_bus_fault_vec_table_flag != other.hardfault_bus_fault_vec_table_flag:
            return False
        if self.usagefault_div_by_zero_flag != other.usagefault_div_by_zero_flag:
            return False
        if self.usagefault_unaligned_access_flag != other.usagefault_unaligned_access_flag:
            return False
        if self.usagefault_no_coprocessor_flag != other.usagefault_no_coprocessor_flag:
            return False
        if self.usagefault_invalid_pc_load_flag != other.usagefault_invalid_pc_load_flag:
            return False
        if self.usagefault_invalid_state_flag != other.usagefault_invalid_state_flag:
            return False
        if self.usagefault_undefined_instruction_flag != other.usagefault_undefined_instruction_flag:
            return False
        if self.busfault_valid_fault_address_flag != other.busfault_valid_fault_address_flag:
            return False
        if self.busfault_floating_point_lazy_state_flag != other.busfault_floating_point_lazy_state_flag:
            return False
        if self.busfault_exception_entry_stack_flag != other.busfault_exception_entry_stack_flag:
            return False
        if self.busfault_exception_return_unstack_flag != other.busfault_exception_return_unstack_flag:
            return False
        if self.busfault_imprecise_data_bus_error_flag != other.busfault_imprecise_data_bus_error_flag:
            return False
        if self.busfault_precise_data_bus_error_flag != other.busfault_precise_data_bus_error_flag:
            return False
        if self.busfault_instruction_bus_error_flag != other.busfault_instruction_bus_error_flag:
            return False
        if self.memfault_instruction_access_violation_flag != other.memfault_instruction_access_violation_flag:
            return False
        if self.memfault_data_access_violation_flag != other.memfault_data_access_violation_flag:
            return False
        if self.memfault_exception_return_unstack_flag != other.memfault_exception_return_unstack_flag:
            return False
        if self.memfault_exception_entry_stack_flag != other.memfault_exception_entry_stack_flag:
            return False
        if self.memfault_floating_point_lazy_state_flag != other.memfault_floating_point_lazy_state_flag:
            return False
        if self.memfault_valid_fault_address_flag != other.memfault_valid_fault_address_flag:
            return False
        if self.motor_bus_voltage != other.motor_bus_voltage:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def hardfault_forced_hard_fault_flag(self):
        """Message field 'hardfault_forced_hard_fault_flag'."""
        return self._hardfault_forced_hard_fault_flag

    @hardfault_forced_hard_fault_flag.setter
    def hardfault_forced_hard_fault_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'hardfault_forced_hard_fault_flag' field must be of type 'bool'"
        self._hardfault_forced_hard_fault_flag = value

    @builtins.property
    def hardfault_bus_fault_vec_table_flag(self):
        """Message field 'hardfault_bus_fault_vec_table_flag'."""
        return self._hardfault_bus_fault_vec_table_flag

    @hardfault_bus_fault_vec_table_flag.setter
    def hardfault_bus_fault_vec_table_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'hardfault_bus_fault_vec_table_flag' field must be of type 'bool'"
        self._hardfault_bus_fault_vec_table_flag = value

    @builtins.property
    def usagefault_div_by_zero_flag(self):
        """Message field 'usagefault_div_by_zero_flag'."""
        return self._usagefault_div_by_zero_flag

    @usagefault_div_by_zero_flag.setter
    def usagefault_div_by_zero_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usagefault_div_by_zero_flag' field must be of type 'bool'"
        self._usagefault_div_by_zero_flag = value

    @builtins.property
    def usagefault_unaligned_access_flag(self):
        """Message field 'usagefault_unaligned_access_flag'."""
        return self._usagefault_unaligned_access_flag

    @usagefault_unaligned_access_flag.setter
    def usagefault_unaligned_access_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usagefault_unaligned_access_flag' field must be of type 'bool'"
        self._usagefault_unaligned_access_flag = value

    @builtins.property
    def usagefault_no_coprocessor_flag(self):
        """Message field 'usagefault_no_coprocessor_flag'."""
        return self._usagefault_no_coprocessor_flag

    @usagefault_no_coprocessor_flag.setter
    def usagefault_no_coprocessor_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usagefault_no_coprocessor_flag' field must be of type 'bool'"
        self._usagefault_no_coprocessor_flag = value

    @builtins.property
    def usagefault_invalid_pc_load_flag(self):
        """Message field 'usagefault_invalid_pc_load_flag'."""
        return self._usagefault_invalid_pc_load_flag

    @usagefault_invalid_pc_load_flag.setter
    def usagefault_invalid_pc_load_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usagefault_invalid_pc_load_flag' field must be of type 'bool'"
        self._usagefault_invalid_pc_load_flag = value

    @builtins.property
    def usagefault_invalid_state_flag(self):
        """Message field 'usagefault_invalid_state_flag'."""
        return self._usagefault_invalid_state_flag

    @usagefault_invalid_state_flag.setter
    def usagefault_invalid_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usagefault_invalid_state_flag' field must be of type 'bool'"
        self._usagefault_invalid_state_flag = value

    @builtins.property
    def usagefault_undefined_instruction_flag(self):
        """Message field 'usagefault_undefined_instruction_flag'."""
        return self._usagefault_undefined_instruction_flag

    @usagefault_undefined_instruction_flag.setter
    def usagefault_undefined_instruction_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'usagefault_undefined_instruction_flag' field must be of type 'bool'"
        self._usagefault_undefined_instruction_flag = value

    @builtins.property
    def busfault_valid_fault_address_flag(self):
        """Message field 'busfault_valid_fault_address_flag'."""
        return self._busfault_valid_fault_address_flag

    @busfault_valid_fault_address_flag.setter
    def busfault_valid_fault_address_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_valid_fault_address_flag' field must be of type 'bool'"
        self._busfault_valid_fault_address_flag = value

    @builtins.property
    def busfault_floating_point_lazy_state_flag(self):
        """Message field 'busfault_floating_point_lazy_state_flag'."""
        return self._busfault_floating_point_lazy_state_flag

    @busfault_floating_point_lazy_state_flag.setter
    def busfault_floating_point_lazy_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_floating_point_lazy_state_flag' field must be of type 'bool'"
        self._busfault_floating_point_lazy_state_flag = value

    @builtins.property
    def busfault_exception_entry_stack_flag(self):
        """Message field 'busfault_exception_entry_stack_flag'."""
        return self._busfault_exception_entry_stack_flag

    @busfault_exception_entry_stack_flag.setter
    def busfault_exception_entry_stack_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_exception_entry_stack_flag' field must be of type 'bool'"
        self._busfault_exception_entry_stack_flag = value

    @builtins.property
    def busfault_exception_return_unstack_flag(self):
        """Message field 'busfault_exception_return_unstack_flag'."""
        return self._busfault_exception_return_unstack_flag

    @busfault_exception_return_unstack_flag.setter
    def busfault_exception_return_unstack_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_exception_return_unstack_flag' field must be of type 'bool'"
        self._busfault_exception_return_unstack_flag = value

    @builtins.property
    def busfault_imprecise_data_bus_error_flag(self):
        """Message field 'busfault_imprecise_data_bus_error_flag'."""
        return self._busfault_imprecise_data_bus_error_flag

    @busfault_imprecise_data_bus_error_flag.setter
    def busfault_imprecise_data_bus_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_imprecise_data_bus_error_flag' field must be of type 'bool'"
        self._busfault_imprecise_data_bus_error_flag = value

    @builtins.property
    def busfault_precise_data_bus_error_flag(self):
        """Message field 'busfault_precise_data_bus_error_flag'."""
        return self._busfault_precise_data_bus_error_flag

    @busfault_precise_data_bus_error_flag.setter
    def busfault_precise_data_bus_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_precise_data_bus_error_flag' field must be of type 'bool'"
        self._busfault_precise_data_bus_error_flag = value

    @builtins.property
    def busfault_instruction_bus_error_flag(self):
        """Message field 'busfault_instruction_bus_error_flag'."""
        return self._busfault_instruction_bus_error_flag

    @busfault_instruction_bus_error_flag.setter
    def busfault_instruction_bus_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'busfault_instruction_bus_error_flag' field must be of type 'bool'"
        self._busfault_instruction_bus_error_flag = value

    @builtins.property
    def memfault_instruction_access_violation_flag(self):
        """Message field 'memfault_instruction_access_violation_flag'."""
        return self._memfault_instruction_access_violation_flag

    @memfault_instruction_access_violation_flag.setter
    def memfault_instruction_access_violation_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memfault_instruction_access_violation_flag' field must be of type 'bool'"
        self._memfault_instruction_access_violation_flag = value

    @builtins.property
    def memfault_data_access_violation_flag(self):
        """Message field 'memfault_data_access_violation_flag'."""
        return self._memfault_data_access_violation_flag

    @memfault_data_access_violation_flag.setter
    def memfault_data_access_violation_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memfault_data_access_violation_flag' field must be of type 'bool'"
        self._memfault_data_access_violation_flag = value

    @builtins.property
    def memfault_exception_return_unstack_flag(self):
        """Message field 'memfault_exception_return_unstack_flag'."""
        return self._memfault_exception_return_unstack_flag

    @memfault_exception_return_unstack_flag.setter
    def memfault_exception_return_unstack_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memfault_exception_return_unstack_flag' field must be of type 'bool'"
        self._memfault_exception_return_unstack_flag = value

    @builtins.property
    def memfault_exception_entry_stack_flag(self):
        """Message field 'memfault_exception_entry_stack_flag'."""
        return self._memfault_exception_entry_stack_flag

    @memfault_exception_entry_stack_flag.setter
    def memfault_exception_entry_stack_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memfault_exception_entry_stack_flag' field must be of type 'bool'"
        self._memfault_exception_entry_stack_flag = value

    @builtins.property
    def memfault_floating_point_lazy_state_flag(self):
        """Message field 'memfault_floating_point_lazy_state_flag'."""
        return self._memfault_floating_point_lazy_state_flag

    @memfault_floating_point_lazy_state_flag.setter
    def memfault_floating_point_lazy_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memfault_floating_point_lazy_state_flag' field must be of type 'bool'"
        self._memfault_floating_point_lazy_state_flag = value

    @builtins.property
    def memfault_valid_fault_address_flag(self):
        """Message field 'memfault_valid_fault_address_flag'."""
        return self._memfault_valid_fault_address_flag

    @memfault_valid_fault_address_flag.setter
    def memfault_valid_fault_address_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'memfault_valid_fault_address_flag' field must be of type 'bool'"
        self._memfault_valid_fault_address_flag = value

    @builtins.property
    def motor_bus_voltage(self):
        """Message field 'motor_bus_voltage'."""
        return self._motor_bus_voltage

    @motor_bus_voltage.setter
    def motor_bus_voltage(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'motor_bus_voltage' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'motor_bus_voltage' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._motor_bus_voltage = value
