# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:msg/ExtendedJointStatus.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_ExtendedJointStatus(type):
    """Metaclass of message 'ExtendedJointStatus'."""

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
                'asystr2_interface.msg.ExtendedJointStatus')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__extended_joint_status
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__extended_joint_status
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__extended_joint_status
            cls._TYPE_SUPPORT = module.type_support_msg__msg__extended_joint_status
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__extended_joint_status

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class ExtendedJointStatus(metaclass=Metaclass_ExtendedJointStatus):
    """Message class 'ExtendedJointStatus'."""

    __slots__ = [
        '_icmu_master_track_poor_level_flag',
        '_icmu_master_track_clipping_error_flag',
        '_icmu_nonious_track_poor_level_flag',
        '_icmu_nonious_track_clipping_error_flag',
        '_icmu_startup_error_flag',
        '_icmu_command_in_progress_flag',
        '_icmu_frequency_conversion_flag',
        '_icmu_frequency_abz_error_flag',
        '_icmu_period_consistency_error_flag',
        '_icmu_multiturn_consistency_error_flag',
        '_icmu_multiturn_communication_error_flag',
        '_icmu_eeprom_communication_error_flag',
        '_icmu_invalid_checksum_ram_flag',
        '_icpvl_startup_error_flag',
        '_icpvl_config_error_flag',
        '_icpvl_counter_error_flag',
        '_icpvl_position_error_flag',
        '_icpvl_battery_warning_flag',
        '_icpvl_power_down_reset_flag',
        '_icpvl_preset_detected_flag',
        '_icpvl_amplitude_error_flag',
        '_icpvl_mag_error_flag',
        '_icpvl_no_magnet_latched_flag',
        '_icpvl_poweron_state_flag',
        '_icpvl_active_state_flag',
        '_icpvl_no_magnet_state_flag',
        '_icpvl_sleep_state_flag',
        '_gate_driver_spi_communication_error_flag',
        '_gate_driver_vcp_vgls_undervoltage_flag',
        '_gate_driver_overtemperature_warning_flag',
        '_gate_driver_overtemperature_shutdown_flag',
        '_gate_driver_undervoltage_flag',
        '_gate_drive_fault_flag',
        '_gate_driver_vds_overcurrent_flag',
        '_gate_driver_enabled_flag',
        '_vds_overcurrent_lowside_c_flag',
        '_vds_overcurrent_highside_c_flag',
        '_vds_overcurrent_lowside_b_flag',
        '_vds_overcurrent_highside_b_flag',
        '_vds_overcurrent_lowside_a_flag',
        '_vds_overcurrent_highside_a_flag',
        '_vgs_gate_driver_fault_lowside_c_flag',
        '_vgs_gate_driver_fault_highside_c_flag',
        '_vgs_gate_driver_fault_lowside_b_flag',
        '_vgs_gate_driver_fault_highside_b_flag',
        '_vgs_gate_driver_fault_lowside_a_flag',
        '_vgs_gate_driver_fault_highside_a_flag',
    ]

    _fields_and_field_types = {
        'icmu_master_track_poor_level_flag': 'boolean',
        'icmu_master_track_clipping_error_flag': 'boolean',
        'icmu_nonious_track_poor_level_flag': 'boolean',
        'icmu_nonious_track_clipping_error_flag': 'boolean',
        'icmu_startup_error_flag': 'boolean',
        'icmu_command_in_progress_flag': 'boolean',
        'icmu_frequency_conversion_flag': 'boolean',
        'icmu_frequency_abz_error_flag': 'boolean',
        'icmu_period_consistency_error_flag': 'boolean',
        'icmu_multiturn_consistency_error_flag': 'boolean',
        'icmu_multiturn_communication_error_flag': 'boolean',
        'icmu_eeprom_communication_error_flag': 'boolean',
        'icmu_invalid_checksum_ram_flag': 'boolean',
        'icpvl_startup_error_flag': 'boolean',
        'icpvl_config_error_flag': 'boolean',
        'icpvl_counter_error_flag': 'boolean',
        'icpvl_position_error_flag': 'boolean',
        'icpvl_battery_warning_flag': 'boolean',
        'icpvl_power_down_reset_flag': 'boolean',
        'icpvl_preset_detected_flag': 'boolean',
        'icpvl_amplitude_error_flag': 'boolean',
        'icpvl_mag_error_flag': 'boolean',
        'icpvl_no_magnet_latched_flag': 'boolean',
        'icpvl_poweron_state_flag': 'boolean',
        'icpvl_active_state_flag': 'boolean',
        'icpvl_no_magnet_state_flag': 'boolean',
        'icpvl_sleep_state_flag': 'boolean',
        'gate_driver_spi_communication_error_flag': 'boolean',
        'gate_driver_vcp_vgls_undervoltage_flag': 'boolean',
        'gate_driver_overtemperature_warning_flag': 'boolean',
        'gate_driver_overtemperature_shutdown_flag': 'boolean',
        'gate_driver_undervoltage_flag': 'boolean',
        'gate_drive_fault_flag': 'boolean',
        'gate_driver_vds_overcurrent_flag': 'boolean',
        'gate_driver_enabled_flag': 'boolean',
        'vds_overcurrent_lowside_c_flag': 'boolean',
        'vds_overcurrent_highside_c_flag': 'boolean',
        'vds_overcurrent_lowside_b_flag': 'boolean',
        'vds_overcurrent_highside_b_flag': 'boolean',
        'vds_overcurrent_lowside_a_flag': 'boolean',
        'vds_overcurrent_highside_a_flag': 'boolean',
        'vgs_gate_driver_fault_lowside_c_flag': 'boolean',
        'vgs_gate_driver_fault_highside_c_flag': 'boolean',
        'vgs_gate_driver_fault_lowside_b_flag': 'boolean',
        'vgs_gate_driver_fault_highside_b_flag': 'boolean',
        'vgs_gate_driver_fault_lowside_a_flag': 'boolean',
        'vgs_gate_driver_fault_highside_a_flag': 'boolean',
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
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.icmu_master_track_poor_level_flag = kwargs.get('icmu_master_track_poor_level_flag', bool())
        self.icmu_master_track_clipping_error_flag = kwargs.get('icmu_master_track_clipping_error_flag', bool())
        self.icmu_nonious_track_poor_level_flag = kwargs.get('icmu_nonious_track_poor_level_flag', bool())
        self.icmu_nonious_track_clipping_error_flag = kwargs.get('icmu_nonious_track_clipping_error_flag', bool())
        self.icmu_startup_error_flag = kwargs.get('icmu_startup_error_flag', bool())
        self.icmu_command_in_progress_flag = kwargs.get('icmu_command_in_progress_flag', bool())
        self.icmu_frequency_conversion_flag = kwargs.get('icmu_frequency_conversion_flag', bool())
        self.icmu_frequency_abz_error_flag = kwargs.get('icmu_frequency_abz_error_flag', bool())
        self.icmu_period_consistency_error_flag = kwargs.get('icmu_period_consistency_error_flag', bool())
        self.icmu_multiturn_consistency_error_flag = kwargs.get('icmu_multiturn_consistency_error_flag', bool())
        self.icmu_multiturn_communication_error_flag = kwargs.get('icmu_multiturn_communication_error_flag', bool())
        self.icmu_eeprom_communication_error_flag = kwargs.get('icmu_eeprom_communication_error_flag', bool())
        self.icmu_invalid_checksum_ram_flag = kwargs.get('icmu_invalid_checksum_ram_flag', bool())
        self.icpvl_startup_error_flag = kwargs.get('icpvl_startup_error_flag', bool())
        self.icpvl_config_error_flag = kwargs.get('icpvl_config_error_flag', bool())
        self.icpvl_counter_error_flag = kwargs.get('icpvl_counter_error_flag', bool())
        self.icpvl_position_error_flag = kwargs.get('icpvl_position_error_flag', bool())
        self.icpvl_battery_warning_flag = kwargs.get('icpvl_battery_warning_flag', bool())
        self.icpvl_power_down_reset_flag = kwargs.get('icpvl_power_down_reset_flag', bool())
        self.icpvl_preset_detected_flag = kwargs.get('icpvl_preset_detected_flag', bool())
        self.icpvl_amplitude_error_flag = kwargs.get('icpvl_amplitude_error_flag', bool())
        self.icpvl_mag_error_flag = kwargs.get('icpvl_mag_error_flag', bool())
        self.icpvl_no_magnet_latched_flag = kwargs.get('icpvl_no_magnet_latched_flag', bool())
        self.icpvl_poweron_state_flag = kwargs.get('icpvl_poweron_state_flag', bool())
        self.icpvl_active_state_flag = kwargs.get('icpvl_active_state_flag', bool())
        self.icpvl_no_magnet_state_flag = kwargs.get('icpvl_no_magnet_state_flag', bool())
        self.icpvl_sleep_state_flag = kwargs.get('icpvl_sleep_state_flag', bool())
        self.gate_driver_spi_communication_error_flag = kwargs.get('gate_driver_spi_communication_error_flag', bool())
        self.gate_driver_vcp_vgls_undervoltage_flag = kwargs.get('gate_driver_vcp_vgls_undervoltage_flag', bool())
        self.gate_driver_overtemperature_warning_flag = kwargs.get('gate_driver_overtemperature_warning_flag', bool())
        self.gate_driver_overtemperature_shutdown_flag = kwargs.get('gate_driver_overtemperature_shutdown_flag', bool())
        self.gate_driver_undervoltage_flag = kwargs.get('gate_driver_undervoltage_flag', bool())
        self.gate_drive_fault_flag = kwargs.get('gate_drive_fault_flag', bool())
        self.gate_driver_vds_overcurrent_flag = kwargs.get('gate_driver_vds_overcurrent_flag', bool())
        self.gate_driver_enabled_flag = kwargs.get('gate_driver_enabled_flag', bool())
        self.vds_overcurrent_lowside_c_flag = kwargs.get('vds_overcurrent_lowside_c_flag', bool())
        self.vds_overcurrent_highside_c_flag = kwargs.get('vds_overcurrent_highside_c_flag', bool())
        self.vds_overcurrent_lowside_b_flag = kwargs.get('vds_overcurrent_lowside_b_flag', bool())
        self.vds_overcurrent_highside_b_flag = kwargs.get('vds_overcurrent_highside_b_flag', bool())
        self.vds_overcurrent_lowside_a_flag = kwargs.get('vds_overcurrent_lowside_a_flag', bool())
        self.vds_overcurrent_highside_a_flag = kwargs.get('vds_overcurrent_highside_a_flag', bool())
        self.vgs_gate_driver_fault_lowside_c_flag = kwargs.get('vgs_gate_driver_fault_lowside_c_flag', bool())
        self.vgs_gate_driver_fault_highside_c_flag = kwargs.get('vgs_gate_driver_fault_highside_c_flag', bool())
        self.vgs_gate_driver_fault_lowside_b_flag = kwargs.get('vgs_gate_driver_fault_lowside_b_flag', bool())
        self.vgs_gate_driver_fault_highside_b_flag = kwargs.get('vgs_gate_driver_fault_highside_b_flag', bool())
        self.vgs_gate_driver_fault_lowside_a_flag = kwargs.get('vgs_gate_driver_fault_lowside_a_flag', bool())
        self.vgs_gate_driver_fault_highside_a_flag = kwargs.get('vgs_gate_driver_fault_highside_a_flag', bool())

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
        if self.icmu_master_track_poor_level_flag != other.icmu_master_track_poor_level_flag:
            return False
        if self.icmu_master_track_clipping_error_flag != other.icmu_master_track_clipping_error_flag:
            return False
        if self.icmu_nonious_track_poor_level_flag != other.icmu_nonious_track_poor_level_flag:
            return False
        if self.icmu_nonious_track_clipping_error_flag != other.icmu_nonious_track_clipping_error_flag:
            return False
        if self.icmu_startup_error_flag != other.icmu_startup_error_flag:
            return False
        if self.icmu_command_in_progress_flag != other.icmu_command_in_progress_flag:
            return False
        if self.icmu_frequency_conversion_flag != other.icmu_frequency_conversion_flag:
            return False
        if self.icmu_frequency_abz_error_flag != other.icmu_frequency_abz_error_flag:
            return False
        if self.icmu_period_consistency_error_flag != other.icmu_period_consistency_error_flag:
            return False
        if self.icmu_multiturn_consistency_error_flag != other.icmu_multiturn_consistency_error_flag:
            return False
        if self.icmu_multiturn_communication_error_flag != other.icmu_multiturn_communication_error_flag:
            return False
        if self.icmu_eeprom_communication_error_flag != other.icmu_eeprom_communication_error_flag:
            return False
        if self.icmu_invalid_checksum_ram_flag != other.icmu_invalid_checksum_ram_flag:
            return False
        if self.icpvl_startup_error_flag != other.icpvl_startup_error_flag:
            return False
        if self.icpvl_config_error_flag != other.icpvl_config_error_flag:
            return False
        if self.icpvl_counter_error_flag != other.icpvl_counter_error_flag:
            return False
        if self.icpvl_position_error_flag != other.icpvl_position_error_flag:
            return False
        if self.icpvl_battery_warning_flag != other.icpvl_battery_warning_flag:
            return False
        if self.icpvl_power_down_reset_flag != other.icpvl_power_down_reset_flag:
            return False
        if self.icpvl_preset_detected_flag != other.icpvl_preset_detected_flag:
            return False
        if self.icpvl_amplitude_error_flag != other.icpvl_amplitude_error_flag:
            return False
        if self.icpvl_mag_error_flag != other.icpvl_mag_error_flag:
            return False
        if self.icpvl_no_magnet_latched_flag != other.icpvl_no_magnet_latched_flag:
            return False
        if self.icpvl_poweron_state_flag != other.icpvl_poweron_state_flag:
            return False
        if self.icpvl_active_state_flag != other.icpvl_active_state_flag:
            return False
        if self.icpvl_no_magnet_state_flag != other.icpvl_no_magnet_state_flag:
            return False
        if self.icpvl_sleep_state_flag != other.icpvl_sleep_state_flag:
            return False
        if self.gate_driver_spi_communication_error_flag != other.gate_driver_spi_communication_error_flag:
            return False
        if self.gate_driver_vcp_vgls_undervoltage_flag != other.gate_driver_vcp_vgls_undervoltage_flag:
            return False
        if self.gate_driver_overtemperature_warning_flag != other.gate_driver_overtemperature_warning_flag:
            return False
        if self.gate_driver_overtemperature_shutdown_flag != other.gate_driver_overtemperature_shutdown_flag:
            return False
        if self.gate_driver_undervoltage_flag != other.gate_driver_undervoltage_flag:
            return False
        if self.gate_drive_fault_flag != other.gate_drive_fault_flag:
            return False
        if self.gate_driver_vds_overcurrent_flag != other.gate_driver_vds_overcurrent_flag:
            return False
        if self.gate_driver_enabled_flag != other.gate_driver_enabled_flag:
            return False
        if self.vds_overcurrent_lowside_c_flag != other.vds_overcurrent_lowside_c_flag:
            return False
        if self.vds_overcurrent_highside_c_flag != other.vds_overcurrent_highside_c_flag:
            return False
        if self.vds_overcurrent_lowside_b_flag != other.vds_overcurrent_lowside_b_flag:
            return False
        if self.vds_overcurrent_highside_b_flag != other.vds_overcurrent_highside_b_flag:
            return False
        if self.vds_overcurrent_lowside_a_flag != other.vds_overcurrent_lowside_a_flag:
            return False
        if self.vds_overcurrent_highside_a_flag != other.vds_overcurrent_highside_a_flag:
            return False
        if self.vgs_gate_driver_fault_lowside_c_flag != other.vgs_gate_driver_fault_lowside_c_flag:
            return False
        if self.vgs_gate_driver_fault_highside_c_flag != other.vgs_gate_driver_fault_highside_c_flag:
            return False
        if self.vgs_gate_driver_fault_lowside_b_flag != other.vgs_gate_driver_fault_lowside_b_flag:
            return False
        if self.vgs_gate_driver_fault_highside_b_flag != other.vgs_gate_driver_fault_highside_b_flag:
            return False
        if self.vgs_gate_driver_fault_lowside_a_flag != other.vgs_gate_driver_fault_lowside_a_flag:
            return False
        if self.vgs_gate_driver_fault_highside_a_flag != other.vgs_gate_driver_fault_highside_a_flag:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def icmu_master_track_poor_level_flag(self):
        """Message field 'icmu_master_track_poor_level_flag'."""
        return self._icmu_master_track_poor_level_flag

    @icmu_master_track_poor_level_flag.setter
    def icmu_master_track_poor_level_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_master_track_poor_level_flag' field must be of type 'bool'"
        self._icmu_master_track_poor_level_flag = value

    @builtins.property
    def icmu_master_track_clipping_error_flag(self):
        """Message field 'icmu_master_track_clipping_error_flag'."""
        return self._icmu_master_track_clipping_error_flag

    @icmu_master_track_clipping_error_flag.setter
    def icmu_master_track_clipping_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_master_track_clipping_error_flag' field must be of type 'bool'"
        self._icmu_master_track_clipping_error_flag = value

    @builtins.property
    def icmu_nonious_track_poor_level_flag(self):
        """Message field 'icmu_nonious_track_poor_level_flag'."""
        return self._icmu_nonious_track_poor_level_flag

    @icmu_nonious_track_poor_level_flag.setter
    def icmu_nonious_track_poor_level_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_nonious_track_poor_level_flag' field must be of type 'bool'"
        self._icmu_nonious_track_poor_level_flag = value

    @builtins.property
    def icmu_nonious_track_clipping_error_flag(self):
        """Message field 'icmu_nonious_track_clipping_error_flag'."""
        return self._icmu_nonious_track_clipping_error_flag

    @icmu_nonious_track_clipping_error_flag.setter
    def icmu_nonious_track_clipping_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_nonious_track_clipping_error_flag' field must be of type 'bool'"
        self._icmu_nonious_track_clipping_error_flag = value

    @builtins.property
    def icmu_startup_error_flag(self):
        """Message field 'icmu_startup_error_flag'."""
        return self._icmu_startup_error_flag

    @icmu_startup_error_flag.setter
    def icmu_startup_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_startup_error_flag' field must be of type 'bool'"
        self._icmu_startup_error_flag = value

    @builtins.property
    def icmu_command_in_progress_flag(self):
        """Message field 'icmu_command_in_progress_flag'."""
        return self._icmu_command_in_progress_flag

    @icmu_command_in_progress_flag.setter
    def icmu_command_in_progress_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_command_in_progress_flag' field must be of type 'bool'"
        self._icmu_command_in_progress_flag = value

    @builtins.property
    def icmu_frequency_conversion_flag(self):
        """Message field 'icmu_frequency_conversion_flag'."""
        return self._icmu_frequency_conversion_flag

    @icmu_frequency_conversion_flag.setter
    def icmu_frequency_conversion_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_frequency_conversion_flag' field must be of type 'bool'"
        self._icmu_frequency_conversion_flag = value

    @builtins.property
    def icmu_frequency_abz_error_flag(self):
        """Message field 'icmu_frequency_abz_error_flag'."""
        return self._icmu_frequency_abz_error_flag

    @icmu_frequency_abz_error_flag.setter
    def icmu_frequency_abz_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_frequency_abz_error_flag' field must be of type 'bool'"
        self._icmu_frequency_abz_error_flag = value

    @builtins.property
    def icmu_period_consistency_error_flag(self):
        """Message field 'icmu_period_consistency_error_flag'."""
        return self._icmu_period_consistency_error_flag

    @icmu_period_consistency_error_flag.setter
    def icmu_period_consistency_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_period_consistency_error_flag' field must be of type 'bool'"
        self._icmu_period_consistency_error_flag = value

    @builtins.property
    def icmu_multiturn_consistency_error_flag(self):
        """Message field 'icmu_multiturn_consistency_error_flag'."""
        return self._icmu_multiturn_consistency_error_flag

    @icmu_multiturn_consistency_error_flag.setter
    def icmu_multiturn_consistency_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_multiturn_consistency_error_flag' field must be of type 'bool'"
        self._icmu_multiturn_consistency_error_flag = value

    @builtins.property
    def icmu_multiturn_communication_error_flag(self):
        """Message field 'icmu_multiturn_communication_error_flag'."""
        return self._icmu_multiturn_communication_error_flag

    @icmu_multiturn_communication_error_flag.setter
    def icmu_multiturn_communication_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_multiturn_communication_error_flag' field must be of type 'bool'"
        self._icmu_multiturn_communication_error_flag = value

    @builtins.property
    def icmu_eeprom_communication_error_flag(self):
        """Message field 'icmu_eeprom_communication_error_flag'."""
        return self._icmu_eeprom_communication_error_flag

    @icmu_eeprom_communication_error_flag.setter
    def icmu_eeprom_communication_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_eeprom_communication_error_flag' field must be of type 'bool'"
        self._icmu_eeprom_communication_error_flag = value

    @builtins.property
    def icmu_invalid_checksum_ram_flag(self):
        """Message field 'icmu_invalid_checksum_ram_flag'."""
        return self._icmu_invalid_checksum_ram_flag

    @icmu_invalid_checksum_ram_flag.setter
    def icmu_invalid_checksum_ram_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icmu_invalid_checksum_ram_flag' field must be of type 'bool'"
        self._icmu_invalid_checksum_ram_flag = value

    @builtins.property
    def icpvl_startup_error_flag(self):
        """Message field 'icpvl_startup_error_flag'."""
        return self._icpvl_startup_error_flag

    @icpvl_startup_error_flag.setter
    def icpvl_startup_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_startup_error_flag' field must be of type 'bool'"
        self._icpvl_startup_error_flag = value

    @builtins.property
    def icpvl_config_error_flag(self):
        """Message field 'icpvl_config_error_flag'."""
        return self._icpvl_config_error_flag

    @icpvl_config_error_flag.setter
    def icpvl_config_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_config_error_flag' field must be of type 'bool'"
        self._icpvl_config_error_flag = value

    @builtins.property
    def icpvl_counter_error_flag(self):
        """Message field 'icpvl_counter_error_flag'."""
        return self._icpvl_counter_error_flag

    @icpvl_counter_error_flag.setter
    def icpvl_counter_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_counter_error_flag' field must be of type 'bool'"
        self._icpvl_counter_error_flag = value

    @builtins.property
    def icpvl_position_error_flag(self):
        """Message field 'icpvl_position_error_flag'."""
        return self._icpvl_position_error_flag

    @icpvl_position_error_flag.setter
    def icpvl_position_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_position_error_flag' field must be of type 'bool'"
        self._icpvl_position_error_flag = value

    @builtins.property
    def icpvl_battery_warning_flag(self):
        """Message field 'icpvl_battery_warning_flag'."""
        return self._icpvl_battery_warning_flag

    @icpvl_battery_warning_flag.setter
    def icpvl_battery_warning_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_battery_warning_flag' field must be of type 'bool'"
        self._icpvl_battery_warning_flag = value

    @builtins.property
    def icpvl_power_down_reset_flag(self):
        """Message field 'icpvl_power_down_reset_flag'."""
        return self._icpvl_power_down_reset_flag

    @icpvl_power_down_reset_flag.setter
    def icpvl_power_down_reset_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_power_down_reset_flag' field must be of type 'bool'"
        self._icpvl_power_down_reset_flag = value

    @builtins.property
    def icpvl_preset_detected_flag(self):
        """Message field 'icpvl_preset_detected_flag'."""
        return self._icpvl_preset_detected_flag

    @icpvl_preset_detected_flag.setter
    def icpvl_preset_detected_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_preset_detected_flag' field must be of type 'bool'"
        self._icpvl_preset_detected_flag = value

    @builtins.property
    def icpvl_amplitude_error_flag(self):
        """Message field 'icpvl_amplitude_error_flag'."""
        return self._icpvl_amplitude_error_flag

    @icpvl_amplitude_error_flag.setter
    def icpvl_amplitude_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_amplitude_error_flag' field must be of type 'bool'"
        self._icpvl_amplitude_error_flag = value

    @builtins.property
    def icpvl_mag_error_flag(self):
        """Message field 'icpvl_mag_error_flag'."""
        return self._icpvl_mag_error_flag

    @icpvl_mag_error_flag.setter
    def icpvl_mag_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_mag_error_flag' field must be of type 'bool'"
        self._icpvl_mag_error_flag = value

    @builtins.property
    def icpvl_no_magnet_latched_flag(self):
        """Message field 'icpvl_no_magnet_latched_flag'."""
        return self._icpvl_no_magnet_latched_flag

    @icpvl_no_magnet_latched_flag.setter
    def icpvl_no_magnet_latched_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_no_magnet_latched_flag' field must be of type 'bool'"
        self._icpvl_no_magnet_latched_flag = value

    @builtins.property
    def icpvl_poweron_state_flag(self):
        """Message field 'icpvl_poweron_state_flag'."""
        return self._icpvl_poweron_state_flag

    @icpvl_poweron_state_flag.setter
    def icpvl_poweron_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_poweron_state_flag' field must be of type 'bool'"
        self._icpvl_poweron_state_flag = value

    @builtins.property
    def icpvl_active_state_flag(self):
        """Message field 'icpvl_active_state_flag'."""
        return self._icpvl_active_state_flag

    @icpvl_active_state_flag.setter
    def icpvl_active_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_active_state_flag' field must be of type 'bool'"
        self._icpvl_active_state_flag = value

    @builtins.property
    def icpvl_no_magnet_state_flag(self):
        """Message field 'icpvl_no_magnet_state_flag'."""
        return self._icpvl_no_magnet_state_flag

    @icpvl_no_magnet_state_flag.setter
    def icpvl_no_magnet_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_no_magnet_state_flag' field must be of type 'bool'"
        self._icpvl_no_magnet_state_flag = value

    @builtins.property
    def icpvl_sleep_state_flag(self):
        """Message field 'icpvl_sleep_state_flag'."""
        return self._icpvl_sleep_state_flag

    @icpvl_sleep_state_flag.setter
    def icpvl_sleep_state_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'icpvl_sleep_state_flag' field must be of type 'bool'"
        self._icpvl_sleep_state_flag = value

    @builtins.property
    def gate_driver_spi_communication_error_flag(self):
        """Message field 'gate_driver_spi_communication_error_flag'."""
        return self._gate_driver_spi_communication_error_flag

    @gate_driver_spi_communication_error_flag.setter
    def gate_driver_spi_communication_error_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_spi_communication_error_flag' field must be of type 'bool'"
        self._gate_driver_spi_communication_error_flag = value

    @builtins.property
    def gate_driver_vcp_vgls_undervoltage_flag(self):
        """Message field 'gate_driver_vcp_vgls_undervoltage_flag'."""
        return self._gate_driver_vcp_vgls_undervoltage_flag

    @gate_driver_vcp_vgls_undervoltage_flag.setter
    def gate_driver_vcp_vgls_undervoltage_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_vcp_vgls_undervoltage_flag' field must be of type 'bool'"
        self._gate_driver_vcp_vgls_undervoltage_flag = value

    @builtins.property
    def gate_driver_overtemperature_warning_flag(self):
        """Message field 'gate_driver_overtemperature_warning_flag'."""
        return self._gate_driver_overtemperature_warning_flag

    @gate_driver_overtemperature_warning_flag.setter
    def gate_driver_overtemperature_warning_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_overtemperature_warning_flag' field must be of type 'bool'"
        self._gate_driver_overtemperature_warning_flag = value

    @builtins.property
    def gate_driver_overtemperature_shutdown_flag(self):
        """Message field 'gate_driver_overtemperature_shutdown_flag'."""
        return self._gate_driver_overtemperature_shutdown_flag

    @gate_driver_overtemperature_shutdown_flag.setter
    def gate_driver_overtemperature_shutdown_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_overtemperature_shutdown_flag' field must be of type 'bool'"
        self._gate_driver_overtemperature_shutdown_flag = value

    @builtins.property
    def gate_driver_undervoltage_flag(self):
        """Message field 'gate_driver_undervoltage_flag'."""
        return self._gate_driver_undervoltage_flag

    @gate_driver_undervoltage_flag.setter
    def gate_driver_undervoltage_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_undervoltage_flag' field must be of type 'bool'"
        self._gate_driver_undervoltage_flag = value

    @builtins.property
    def gate_drive_fault_flag(self):
        """Message field 'gate_drive_fault_flag'."""
        return self._gate_drive_fault_flag

    @gate_drive_fault_flag.setter
    def gate_drive_fault_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_drive_fault_flag' field must be of type 'bool'"
        self._gate_drive_fault_flag = value

    @builtins.property
    def gate_driver_vds_overcurrent_flag(self):
        """Message field 'gate_driver_vds_overcurrent_flag'."""
        return self._gate_driver_vds_overcurrent_flag

    @gate_driver_vds_overcurrent_flag.setter
    def gate_driver_vds_overcurrent_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_vds_overcurrent_flag' field must be of type 'bool'"
        self._gate_driver_vds_overcurrent_flag = value

    @builtins.property
    def gate_driver_enabled_flag(self):
        """Message field 'gate_driver_enabled_flag'."""
        return self._gate_driver_enabled_flag

    @gate_driver_enabled_flag.setter
    def gate_driver_enabled_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'gate_driver_enabled_flag' field must be of type 'bool'"
        self._gate_driver_enabled_flag = value

    @builtins.property
    def vds_overcurrent_lowside_c_flag(self):
        """Message field 'vds_overcurrent_lowside_c_flag'."""
        return self._vds_overcurrent_lowside_c_flag

    @vds_overcurrent_lowside_c_flag.setter
    def vds_overcurrent_lowside_c_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vds_overcurrent_lowside_c_flag' field must be of type 'bool'"
        self._vds_overcurrent_lowside_c_flag = value

    @builtins.property
    def vds_overcurrent_highside_c_flag(self):
        """Message field 'vds_overcurrent_highside_c_flag'."""
        return self._vds_overcurrent_highside_c_flag

    @vds_overcurrent_highside_c_flag.setter
    def vds_overcurrent_highside_c_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vds_overcurrent_highside_c_flag' field must be of type 'bool'"
        self._vds_overcurrent_highside_c_flag = value

    @builtins.property
    def vds_overcurrent_lowside_b_flag(self):
        """Message field 'vds_overcurrent_lowside_b_flag'."""
        return self._vds_overcurrent_lowside_b_flag

    @vds_overcurrent_lowside_b_flag.setter
    def vds_overcurrent_lowside_b_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vds_overcurrent_lowside_b_flag' field must be of type 'bool'"
        self._vds_overcurrent_lowside_b_flag = value

    @builtins.property
    def vds_overcurrent_highside_b_flag(self):
        """Message field 'vds_overcurrent_highside_b_flag'."""
        return self._vds_overcurrent_highside_b_flag

    @vds_overcurrent_highside_b_flag.setter
    def vds_overcurrent_highside_b_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vds_overcurrent_highside_b_flag' field must be of type 'bool'"
        self._vds_overcurrent_highside_b_flag = value

    @builtins.property
    def vds_overcurrent_lowside_a_flag(self):
        """Message field 'vds_overcurrent_lowside_a_flag'."""
        return self._vds_overcurrent_lowside_a_flag

    @vds_overcurrent_lowside_a_flag.setter
    def vds_overcurrent_lowside_a_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vds_overcurrent_lowside_a_flag' field must be of type 'bool'"
        self._vds_overcurrent_lowside_a_flag = value

    @builtins.property
    def vds_overcurrent_highside_a_flag(self):
        """Message field 'vds_overcurrent_highside_a_flag'."""
        return self._vds_overcurrent_highside_a_flag

    @vds_overcurrent_highside_a_flag.setter
    def vds_overcurrent_highside_a_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vds_overcurrent_highside_a_flag' field must be of type 'bool'"
        self._vds_overcurrent_highside_a_flag = value

    @builtins.property
    def vgs_gate_driver_fault_lowside_c_flag(self):
        """Message field 'vgs_gate_driver_fault_lowside_c_flag'."""
        return self._vgs_gate_driver_fault_lowside_c_flag

    @vgs_gate_driver_fault_lowside_c_flag.setter
    def vgs_gate_driver_fault_lowside_c_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vgs_gate_driver_fault_lowside_c_flag' field must be of type 'bool'"
        self._vgs_gate_driver_fault_lowside_c_flag = value

    @builtins.property
    def vgs_gate_driver_fault_highside_c_flag(self):
        """Message field 'vgs_gate_driver_fault_highside_c_flag'."""
        return self._vgs_gate_driver_fault_highside_c_flag

    @vgs_gate_driver_fault_highside_c_flag.setter
    def vgs_gate_driver_fault_highside_c_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vgs_gate_driver_fault_highside_c_flag' field must be of type 'bool'"
        self._vgs_gate_driver_fault_highside_c_flag = value

    @builtins.property
    def vgs_gate_driver_fault_lowside_b_flag(self):
        """Message field 'vgs_gate_driver_fault_lowside_b_flag'."""
        return self._vgs_gate_driver_fault_lowside_b_flag

    @vgs_gate_driver_fault_lowside_b_flag.setter
    def vgs_gate_driver_fault_lowside_b_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vgs_gate_driver_fault_lowside_b_flag' field must be of type 'bool'"
        self._vgs_gate_driver_fault_lowside_b_flag = value

    @builtins.property
    def vgs_gate_driver_fault_highside_b_flag(self):
        """Message field 'vgs_gate_driver_fault_highside_b_flag'."""
        return self._vgs_gate_driver_fault_highside_b_flag

    @vgs_gate_driver_fault_highside_b_flag.setter
    def vgs_gate_driver_fault_highside_b_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vgs_gate_driver_fault_highside_b_flag' field must be of type 'bool'"
        self._vgs_gate_driver_fault_highside_b_flag = value

    @builtins.property
    def vgs_gate_driver_fault_lowside_a_flag(self):
        """Message field 'vgs_gate_driver_fault_lowside_a_flag'."""
        return self._vgs_gate_driver_fault_lowside_a_flag

    @vgs_gate_driver_fault_lowside_a_flag.setter
    def vgs_gate_driver_fault_lowside_a_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vgs_gate_driver_fault_lowside_a_flag' field must be of type 'bool'"
        self._vgs_gate_driver_fault_lowside_a_flag = value

    @builtins.property
    def vgs_gate_driver_fault_highside_a_flag(self):
        """Message field 'vgs_gate_driver_fault_highside_a_flag'."""
        return self._vgs_gate_driver_fault_highside_a_flag

    @vgs_gate_driver_fault_highside_a_flag.setter
    def vgs_gate_driver_fault_highside_a_flag(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'vgs_gate_driver_fault_highside_a_flag' field must be of type 'bool'"
        self._vgs_gate_driver_fault_highside_a_flag = value
