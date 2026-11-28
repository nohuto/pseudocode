/*
 * XREFs of ?_Throw_C_error@std@@YAXH@Z @ 0x1800BA0F4
 * Callers:
 *     ??0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal@Windows@@@Z @ 0x18023B3D8 (--0StringFeedbackEngineExternal@@QEAA@PEAUIStringFeedbackEngine@StringFeedback@Feedback@Internal.c)
 * Callees:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800BA134 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 */

void __fastcall std::_Throw_C_error(int a1)
{
  if ( a1 > 0 )
  {
    if ( a1 <= 2 )
      std::_Throw_Cpp_error(6);
    if ( a1 == 3 )
      std::_Throw_Cpp_error(0);
    if ( a1 == 4 )
      std::_Throw_Cpp_error(1);
  }
}
