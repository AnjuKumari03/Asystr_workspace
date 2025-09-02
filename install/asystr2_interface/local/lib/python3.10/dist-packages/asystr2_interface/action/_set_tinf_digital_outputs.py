# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:action/SetTINFDigitalOutputs.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SetTINFDigitalOutputs_Goal(type):
    """Metaclass of message 'SetTINFDigitalOutputs_Goal'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__goal

            from asystr2_interface.msg import TINFDigitalInputOutput
            if TINFDigitalInputOutput.__class__._TYPE_SUPPORT is None:
                TINFDigitalInputOutput.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_Goal(metaclass=Metaclass_SetTINFDigitalOutputs_Goal):
    """Message class 'SetTINFDigitalOutputs_Goal'."""

    __slots__ = [
        '_tinf_digital_input_output',
    ]

    _fields_and_field_types = {
        'tinf_digital_input_output': 'asystr2_interface/TINFDigitalInputOutput',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'msg'], 'TINFDigitalInputOutput'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from asystr2_interface.msg import TINFDigitalInputOutput
        self.tinf_digital_input_output = kwargs.get('tinf_digital_input_output', TINFDigitalInputOutput())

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
        if self.tinf_digital_input_output != other.tinf_digital_input_output:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def tinf_digital_input_output(self):
        """Message field 'tinf_digital_input_output'."""
        return self._tinf_digital_input_output

    @tinf_digital_input_output.setter
    def tinf_digital_input_output(self, value):
        if __debug__:
            from asystr2_interface.msg import TINFDigitalInputOutput
            assert \
                isinstance(value, TINFDigitalInputOutput), \
                "The 'tinf_digital_input_output' field must be a sub message of type 'TINFDigitalInputOutput'"
        self._tinf_digital_input_output = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_Result(type):
    """Metaclass of message 'SetTINFDigitalOutputs_Result'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__result

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_Result(metaclass=Metaclass_SetTINFDigitalOutputs_Result):
    """Message class 'SetTINFDigitalOutputs_Result'."""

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


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_Feedback(type):
    """Metaclass of message 'SetTINFDigitalOutputs_Feedback'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_Feedback(metaclass=Metaclass_SetTINFDigitalOutputs_Feedback):
    """Message class 'SetTINFDigitalOutputs_Feedback'."""

    __slots__ = [
        '_feedback',
    ]

    _fields_and_field_types = {
        'feedback': 'boolean',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.feedback = kwargs.get('feedback', bool())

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
        if self.feedback != other.feedback:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def feedback(self):
        """Message field 'feedback'."""
        return self._feedback

    @feedback.setter
    def feedback(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'feedback' field must be of type 'bool'"
        self._feedback = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_SendGoal_Request(type):
    """Metaclass of message 'SetTINFDigitalOutputs_SendGoal_Request'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__send_goal__request

            from asystr2_interface.action import SetTINFDigitalOutputs
            if SetTINFDigitalOutputs.Goal.__class__._TYPE_SUPPORT is None:
                SetTINFDigitalOutputs.Goal.__class__.__import_type_support__()

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_SendGoal_Request(metaclass=Metaclass_SetTINFDigitalOutputs_SendGoal_Request):
    """Message class 'SetTINFDigitalOutputs_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'asystr2_interface/SetTINFDigitalOutputs_Goal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'action'], 'SetTINFDigitalOutputs_Goal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Goal
        self.goal = kwargs.get('goal', SetTINFDigitalOutputs_Goal())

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
        if self.goal_id != other.goal_id:
            return False
        if self.goal != other.goal:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if __debug__:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value

    @builtins.property
    def goal(self):
        """Message field 'goal'."""
        return self._goal

    @goal.setter
    def goal(self, value):
        if __debug__:
            from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Goal
            assert \
                isinstance(value, SetTINFDigitalOutputs_Goal), \
                "The 'goal' field must be a sub message of type 'SetTINFDigitalOutputs_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_SendGoal_Response(type):
    """Metaclass of message 'SetTINFDigitalOutputs_SendGoal_Response'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__send_goal__response

            from builtin_interfaces.msg import Time
            if Time.__class__._TYPE_SUPPORT is None:
                Time.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_SendGoal_Response(metaclass=Metaclass_SetTINFDigitalOutputs_SendGoal_Response):
    """Message class 'SetTINFDigitalOutputs_SendGoal_Response'."""

    __slots__ = [
        '_accepted',
        '_stamp',
    ]

    _fields_and_field_types = {
        'accepted': 'boolean',
        'stamp': 'builtin_interfaces/Time',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['builtin_interfaces', 'msg'], 'Time'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.accepted = kwargs.get('accepted', bool())
        from builtin_interfaces.msg import Time
        self.stamp = kwargs.get('stamp', Time())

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
        if self.accepted != other.accepted:
            return False
        if self.stamp != other.stamp:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def accepted(self):
        """Message field 'accepted'."""
        return self._accepted

    @accepted.setter
    def accepted(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'accepted' field must be of type 'bool'"
        self._accepted = value

    @builtins.property
    def stamp(self):
        """Message field 'stamp'."""
        return self._stamp

    @stamp.setter
    def stamp(self, value):
        if __debug__:
            from builtin_interfaces.msg import Time
            assert \
                isinstance(value, Time), \
                "The 'stamp' field must be a sub message of type 'Time'"
        self._stamp = value


class Metaclass_SetTINFDigitalOutputs_SendGoal(type):
    """Metaclass of service 'SetTINFDigitalOutputs_SendGoal'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__set_tinf_digital_outputs__send_goal

            from asystr2_interface.action import _set_tinf_digital_outputs
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_SendGoal_Request._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_SendGoal_Request.__import_type_support__()
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_SendGoal_Response._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_SendGoal_Response.__import_type_support__()


class SetTINFDigitalOutputs_SendGoal(metaclass=Metaclass_SetTINFDigitalOutputs_SendGoal):
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_SendGoal_Request as Request
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_SendGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_GetResult_Request(type):
    """Metaclass of message 'SetTINFDigitalOutputs_GetResult_Request'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__get_result__request

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_GetResult_Request(metaclass=Metaclass_SetTINFDigitalOutputs_GetResult_Request):
    """Message class 'SetTINFDigitalOutputs_GetResult_Request'."""

    __slots__ = [
        '_goal_id',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())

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
        if self.goal_id != other.goal_id:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if __debug__:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_GetResult_Response(type):
    """Metaclass of message 'SetTINFDigitalOutputs_GetResult_Response'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__get_result__response

            from asystr2_interface.action import SetTINFDigitalOutputs
            if SetTINFDigitalOutputs.Result.__class__._TYPE_SUPPORT is None:
                SetTINFDigitalOutputs.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_GetResult_Response(metaclass=Metaclass_SetTINFDigitalOutputs_GetResult_Response):
    """Message class 'SetTINFDigitalOutputs_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'asystr2_interface/SetTINFDigitalOutputs_Result',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'action'], 'SetTINFDigitalOutputs_Result'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', int())
        from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Result
        self.result = kwargs.get('result', SetTINFDigitalOutputs_Result())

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
        if self.status != other.status:
            return False
        if self.result != other.result:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def status(self):
        """Message field 'status'."""
        return self._status

    @status.setter
    def status(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'status' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'status' field must be an integer in [-128, 127]"
        self._status = value

    @builtins.property
    def result(self):
        """Message field 'result'."""
        return self._result

    @result.setter
    def result(self, value):
        if __debug__:
            from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Result
            assert \
                isinstance(value, SetTINFDigitalOutputs_Result), \
                "The 'result' field must be a sub message of type 'SetTINFDigitalOutputs_Result'"
        self._result = value


class Metaclass_SetTINFDigitalOutputs_GetResult(type):
    """Metaclass of service 'SetTINFDigitalOutputs_GetResult'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__set_tinf_digital_outputs__get_result

            from asystr2_interface.action import _set_tinf_digital_outputs
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_GetResult_Request._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_GetResult_Request.__import_type_support__()
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_GetResult_Response._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_GetResult_Response.__import_type_support__()


class SetTINFDigitalOutputs_GetResult(metaclass=Metaclass_SetTINFDigitalOutputs_GetResult):
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_GetResult_Request as Request
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_GetResult_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_SetTINFDigitalOutputs_FeedbackMessage(type):
    """Metaclass of message 'SetTINFDigitalOutputs_FeedbackMessage'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__set_tinf_digital_outputs__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__set_tinf_digital_outputs__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__set_tinf_digital_outputs__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__set_tinf_digital_outputs__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__set_tinf_digital_outputs__feedback_message

            from asystr2_interface.action import SetTINFDigitalOutputs
            if SetTINFDigitalOutputs.Feedback.__class__._TYPE_SUPPORT is None:
                SetTINFDigitalOutputs.Feedback.__class__.__import_type_support__()

            from unique_identifier_msgs.msg import UUID
            if UUID.__class__._TYPE_SUPPORT is None:
                UUID.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SetTINFDigitalOutputs_FeedbackMessage(metaclass=Metaclass_SetTINFDigitalOutputs_FeedbackMessage):
    """Message class 'SetTINFDigitalOutputs_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'asystr2_interface/SetTINFDigitalOutputs_Feedback',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'action'], 'SetTINFDigitalOutputs_Feedback'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Feedback
        self.feedback = kwargs.get('feedback', SetTINFDigitalOutputs_Feedback())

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
        if self.goal_id != other.goal_id:
            return False
        if self.feedback != other.feedback:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def goal_id(self):
        """Message field 'goal_id'."""
        return self._goal_id

    @goal_id.setter
    def goal_id(self, value):
        if __debug__:
            from unique_identifier_msgs.msg import UUID
            assert \
                isinstance(value, UUID), \
                "The 'goal_id' field must be a sub message of type 'UUID'"
        self._goal_id = value

    @builtins.property
    def feedback(self):
        """Message field 'feedback'."""
        return self._feedback

    @feedback.setter
    def feedback(self, value):
        if __debug__:
            from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Feedback
            assert \
                isinstance(value, SetTINFDigitalOutputs_Feedback), \
                "The 'feedback' field must be a sub message of type 'SetTINFDigitalOutputs_Feedback'"
        self._feedback = value


class Metaclass_SetTINFDigitalOutputs(type):
    """Metaclass of action 'SetTINFDigitalOutputs'."""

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
                'asystr2_interface.action.SetTINFDigitalOutputs')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__set_tinf_digital_outputs

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from asystr2_interface.action import _set_tinf_digital_outputs
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_SendGoal._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_SendGoal.__import_type_support__()
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_GetResult._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_GetResult.__import_type_support__()
            if _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_FeedbackMessage._TYPE_SUPPORT is None:
                _set_tinf_digital_outputs.Metaclass_SetTINFDigitalOutputs_FeedbackMessage.__import_type_support__()


class SetTINFDigitalOutputs(metaclass=Metaclass_SetTINFDigitalOutputs):

    # The goal message defined in the action definition.
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Goal as Goal
    # The result message defined in the action definition.
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Result as Result
    # The feedback message defined in the action definition.
    from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from asystr2_interface.action._set_tinf_digital_outputs import SetTINFDigitalOutputs_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
