# generated from rosidl_generator_py/resource/_idl.py.em
# with input from asystr2_interface:action/StepFlange.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_StepFlange_Goal(type):
    """Metaclass of message 'StepFlange_Goal'."""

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
                'asystr2_interface.action.StepFlange_Goal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__goal
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__goal
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__goal
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__goal
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__goal

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepFlange_Goal(metaclass=Metaclass_StepFlange_Goal):
    """Message class 'StepFlange_Goal'."""

    __slots__ = [
        '_motion_type',
        '_delx',
        '_dely',
        '_delz',
        '_delroll',
        '_delpitch',
        '_delyaw',
    ]

    _fields_and_field_types = {
        'motion_type': 'string',
        'delx': 'string',
        'dely': 'string',
        'delz': 'string',
        'delroll': 'string',
        'delpitch': 'string',
        'delyaw': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.motion_type = kwargs.get('motion_type', str())
        self.delx = kwargs.get('delx', str())
        self.dely = kwargs.get('dely', str())
        self.delz = kwargs.get('delz', str())
        self.delroll = kwargs.get('delroll', str())
        self.delpitch = kwargs.get('delpitch', str())
        self.delyaw = kwargs.get('delyaw', str())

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
        if self.delx != other.delx:
            return False
        if self.dely != other.dely:
            return False
        if self.delz != other.delz:
            return False
        if self.delroll != other.delroll:
            return False
        if self.delpitch != other.delpitch:
            return False
        if self.delyaw != other.delyaw:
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
    def delx(self):
        """Message field 'delx'."""
        return self._delx

    @delx.setter
    def delx(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'delx' field must be of type 'str'"
        self._delx = value

    @builtins.property
    def dely(self):
        """Message field 'dely'."""
        return self._dely

    @dely.setter
    def dely(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'dely' field must be of type 'str'"
        self._dely = value

    @builtins.property
    def delz(self):
        """Message field 'delz'."""
        return self._delz

    @delz.setter
    def delz(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'delz' field must be of type 'str'"
        self._delz = value

    @builtins.property
    def delroll(self):
        """Message field 'delroll'."""
        return self._delroll

    @delroll.setter
    def delroll(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'delroll' field must be of type 'str'"
        self._delroll = value

    @builtins.property
    def delpitch(self):
        """Message field 'delpitch'."""
        return self._delpitch

    @delpitch.setter
    def delpitch(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'delpitch' field must be of type 'str'"
        self._delpitch = value

    @builtins.property
    def delyaw(self):
        """Message field 'delyaw'."""
        return self._delyaw

    @delyaw.setter
    def delyaw(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'delyaw' field must be of type 'str'"
        self._delyaw = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_StepFlange_Result(type):
    """Metaclass of message 'StepFlange_Result'."""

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
                'asystr2_interface.action.StepFlange_Result')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__result
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__result
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__result
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__result
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__result

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepFlange_Result(metaclass=Metaclass_StepFlange_Result):
    """Message class 'StepFlange_Result'."""

    __slots__ = [
        '_status',
    ]

    _fields_and_field_types = {
        'status': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', str())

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
                isinstance(value, str), \
                "The 'status' field must be of type 'str'"
        self._status = value


# Import statements for member types

# already imported above
# import builtins

import math  # noqa: E402, I100

# already imported above
# import rosidl_parser.definition


class Metaclass_StepFlange_Feedback(type):
    """Metaclass of message 'StepFlange_Feedback'."""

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
                'asystr2_interface.action.StepFlange_Feedback')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__feedback
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__feedback
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__feedback
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__feedback
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__feedback

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepFlange_Feedback(metaclass=Metaclass_StepFlange_Feedback):
    """Message class 'StepFlange_Feedback'."""

    __slots__ = [
        '_current_position',
    ]

    _fields_and_field_types = {
        'current_position': 'double',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('double'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.current_position = kwargs.get('current_position', float())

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
        if self.current_position != other.current_position:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def current_position(self):
        """Message field 'current_position'."""
        return self._current_position

    @current_position.setter
    def current_position(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'current_position' field must be of type 'float'"
            assert not (value < -1.7976931348623157e+308 or value > 1.7976931348623157e+308) or math.isinf(value), \
                "The 'current_position' field must be a double in [-1.7976931348623157e+308, 1.7976931348623157e+308]"
        self._current_position = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_StepFlange_SendGoal_Request(type):
    """Metaclass of message 'StepFlange_SendGoal_Request'."""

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
                'asystr2_interface.action.StepFlange_SendGoal_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__send_goal__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__send_goal__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__send_goal__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__send_goal__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__send_goal__request

            from asystr2_interface.action import StepFlange
            if StepFlange.Goal.__class__._TYPE_SUPPORT is None:
                StepFlange.Goal.__class__.__import_type_support__()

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


class StepFlange_SendGoal_Request(metaclass=Metaclass_StepFlange_SendGoal_Request):
    """Message class 'StepFlange_SendGoal_Request'."""

    __slots__ = [
        '_goal_id',
        '_goal',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'goal': 'asystr2_interface/StepFlange_Goal',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'action'], 'StepFlange_Goal'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from asystr2_interface.action._step_flange import StepFlange_Goal
        self.goal = kwargs.get('goal', StepFlange_Goal())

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
            from asystr2_interface.action._step_flange import StepFlange_Goal
            assert \
                isinstance(value, StepFlange_Goal), \
                "The 'goal' field must be a sub message of type 'StepFlange_Goal'"
        self._goal = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_StepFlange_SendGoal_Response(type):
    """Metaclass of message 'StepFlange_SendGoal_Response'."""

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
                'asystr2_interface.action.StepFlange_SendGoal_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__send_goal__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__send_goal__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__send_goal__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__send_goal__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__send_goal__response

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


class StepFlange_SendGoal_Response(metaclass=Metaclass_StepFlange_SendGoal_Response):
    """Message class 'StepFlange_SendGoal_Response'."""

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


class Metaclass_StepFlange_SendGoal(type):
    """Metaclass of service 'StepFlange_SendGoal'."""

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
                'asystr2_interface.action.StepFlange_SendGoal')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__step_flange__send_goal

            from asystr2_interface.action import _step_flange
            if _step_flange.Metaclass_StepFlange_SendGoal_Request._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_SendGoal_Request.__import_type_support__()
            if _step_flange.Metaclass_StepFlange_SendGoal_Response._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_SendGoal_Response.__import_type_support__()


class StepFlange_SendGoal(metaclass=Metaclass_StepFlange_SendGoal):
    from asystr2_interface.action._step_flange import StepFlange_SendGoal_Request as Request
    from asystr2_interface.action._step_flange import StepFlange_SendGoal_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_StepFlange_GetResult_Request(type):
    """Metaclass of message 'StepFlange_GetResult_Request'."""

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
                'asystr2_interface.action.StepFlange_GetResult_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__get_result__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__get_result__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__get_result__request
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__get_result__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__get_result__request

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


class StepFlange_GetResult_Request(metaclass=Metaclass_StepFlange_GetResult_Request):
    """Message class 'StepFlange_GetResult_Request'."""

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


class Metaclass_StepFlange_GetResult_Response(type):
    """Metaclass of message 'StepFlange_GetResult_Response'."""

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
                'asystr2_interface.action.StepFlange_GetResult_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__get_result__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__get_result__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__get_result__response
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__get_result__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__get_result__response

            from asystr2_interface.action import StepFlange
            if StepFlange.Result.__class__._TYPE_SUPPORT is None:
                StepFlange.Result.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class StepFlange_GetResult_Response(metaclass=Metaclass_StepFlange_GetResult_Response):
    """Message class 'StepFlange_GetResult_Response'."""

    __slots__ = [
        '_status',
        '_result',
    ]

    _fields_and_field_types = {
        'status': 'int8',
        'result': 'asystr2_interface/StepFlange_Result',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'action'], 'StepFlange_Result'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.status = kwargs.get('status', int())
        from asystr2_interface.action._step_flange import StepFlange_Result
        self.result = kwargs.get('result', StepFlange_Result())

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
            from asystr2_interface.action._step_flange import StepFlange_Result
            assert \
                isinstance(value, StepFlange_Result), \
                "The 'result' field must be a sub message of type 'StepFlange_Result'"
        self._result = value


class Metaclass_StepFlange_GetResult(type):
    """Metaclass of service 'StepFlange_GetResult'."""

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
                'asystr2_interface.action.StepFlange_GetResult')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__action__step_flange__get_result

            from asystr2_interface.action import _step_flange
            if _step_flange.Metaclass_StepFlange_GetResult_Request._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_GetResult_Request.__import_type_support__()
            if _step_flange.Metaclass_StepFlange_GetResult_Response._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_GetResult_Response.__import_type_support__()


class StepFlange_GetResult(metaclass=Metaclass_StepFlange_GetResult):
    from asystr2_interface.action._step_flange import StepFlange_GetResult_Request as Request
    from asystr2_interface.action._step_flange import StepFlange_GetResult_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import rosidl_parser.definition


class Metaclass_StepFlange_FeedbackMessage(type):
    """Metaclass of message 'StepFlange_FeedbackMessage'."""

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
                'asystr2_interface.action.StepFlange_FeedbackMessage')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__action__step_flange__feedback_message
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__action__step_flange__feedback_message
            cls._CONVERT_TO_PY = module.convert_to_py_msg__action__step_flange__feedback_message
            cls._TYPE_SUPPORT = module.type_support_msg__action__step_flange__feedback_message
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__action__step_flange__feedback_message

            from asystr2_interface.action import StepFlange
            if StepFlange.Feedback.__class__._TYPE_SUPPORT is None:
                StepFlange.Feedback.__class__.__import_type_support__()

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


class StepFlange_FeedbackMessage(metaclass=Metaclass_StepFlange_FeedbackMessage):
    """Message class 'StepFlange_FeedbackMessage'."""

    __slots__ = [
        '_goal_id',
        '_feedback',
    ]

    _fields_and_field_types = {
        'goal_id': 'unique_identifier_msgs/UUID',
        'feedback': 'asystr2_interface/StepFlange_Feedback',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['unique_identifier_msgs', 'msg'], 'UUID'),  # noqa: E501
        rosidl_parser.definition.NamespacedType(['asystr2_interface', 'action'], 'StepFlange_Feedback'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from unique_identifier_msgs.msg import UUID
        self.goal_id = kwargs.get('goal_id', UUID())
        from asystr2_interface.action._step_flange import StepFlange_Feedback
        self.feedback = kwargs.get('feedback', StepFlange_Feedback())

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
            from asystr2_interface.action._step_flange import StepFlange_Feedback
            assert \
                isinstance(value, StepFlange_Feedback), \
                "The 'feedback' field must be a sub message of type 'StepFlange_Feedback'"
        self._feedback = value


class Metaclass_StepFlange(type):
    """Metaclass of action 'StepFlange'."""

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
                'asystr2_interface.action.StepFlange')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_action__action__step_flange

            from action_msgs.msg import _goal_status_array
            if _goal_status_array.Metaclass_GoalStatusArray._TYPE_SUPPORT is None:
                _goal_status_array.Metaclass_GoalStatusArray.__import_type_support__()
            from action_msgs.srv import _cancel_goal
            if _cancel_goal.Metaclass_CancelGoal._TYPE_SUPPORT is None:
                _cancel_goal.Metaclass_CancelGoal.__import_type_support__()

            from asystr2_interface.action import _step_flange
            if _step_flange.Metaclass_StepFlange_SendGoal._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_SendGoal.__import_type_support__()
            if _step_flange.Metaclass_StepFlange_GetResult._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_GetResult.__import_type_support__()
            if _step_flange.Metaclass_StepFlange_FeedbackMessage._TYPE_SUPPORT is None:
                _step_flange.Metaclass_StepFlange_FeedbackMessage.__import_type_support__()


class StepFlange(metaclass=Metaclass_StepFlange):

    # The goal message defined in the action definition.
    from asystr2_interface.action._step_flange import StepFlange_Goal as Goal
    # The result message defined in the action definition.
    from asystr2_interface.action._step_flange import StepFlange_Result as Result
    # The feedback message defined in the action definition.
    from asystr2_interface.action._step_flange import StepFlange_Feedback as Feedback

    class Impl:

        # The send_goal service using a wrapped version of the goal message as a request.
        from asystr2_interface.action._step_flange import StepFlange_SendGoal as SendGoalService
        # The get_result service using a wrapped version of the result message as a response.
        from asystr2_interface.action._step_flange import StepFlange_GetResult as GetResultService
        # The feedback message with generic fields which wraps the feedback message.
        from asystr2_interface.action._step_flange import StepFlange_FeedbackMessage as FeedbackMessage

        # The generic service to cancel a goal.
        from action_msgs.srv._cancel_goal import CancelGoal as CancelGoalService
        # The generic message for get the status of a goal.
        from action_msgs.msg._goal_status_array import GoalStatusArray as GoalStatusMessage

    def __init__(self):
        raise NotImplementedError('Action classes can not be instantiated')
