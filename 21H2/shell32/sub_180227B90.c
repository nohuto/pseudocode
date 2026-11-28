/*
 * XREFs of sub_180227B90 @ 0x180227B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180227B90(__int64 a1, IUnknown *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
  {
    IUnknown_Set((IUnknown **)(a1 + 136), a2);
    return 0LL;
  }
  return result;
}
