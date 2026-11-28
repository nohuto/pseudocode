/*
 * XREFs of ?_Check_C_return@std@@YGHH@Z @ 0x10267AFF
 * Callers:
 *     ??0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x1013DE79 (--0StringFeedbackEngineExternal@@QAE@PAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@W.c)
 * Callees:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x10127861 (-_Throw_C_error@std@@YAXH@Z.c)
 */

void *__thiscall std::_Check_C_return(void *this)
{
  if ( this )
    std::_Throw_C_error((int)this);
  return this;
}
