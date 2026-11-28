/*
 * XREFs of ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z @ 0x18023B7F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StringFeedbackEngineExternal@@UEAA@XZ @ 0x18023B60C (--1StringFeedbackEngineExternal@@UEAA@XZ.c)
 */

StringFeedbackEngineExternal *__fastcall StringFeedbackEngineExternal::`scalar deleting destructor'(
        StringFeedbackEngineExternal *this,
        char a2)
{
  StringFeedbackEngineExternal::~StringFeedbackEngineExternal(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
