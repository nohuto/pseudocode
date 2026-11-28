/*
 * XREFs of ??_GStringFeedbackEngineExternal@@UEAAPEAXI@Z @ 0x18023D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1StringFeedbackEngineExternal@@UEAA@XZ @ 0x18023D4DC (--1StringFeedbackEngineExternal@@UEAA@XZ.c)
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
