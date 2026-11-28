/*
 * XREFs of ?_Throw_C_error@std@@YAXH@Z @ 0x10127861
 * Callers:
 *     ?_Check_C_return@std@@YGHH@Z @ 0x10267AFF (-_Check_C_return@std@@YGHH@Z.c)
 * Callees:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x10127890 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 */

void __cdecl std::_Throw_C_error(int a1)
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
