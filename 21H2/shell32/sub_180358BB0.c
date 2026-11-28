/*
 * XREFs of sub_180358BB0 @ 0x180358BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180358BB0(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 result; // rax

  result = a5;
  *(_OWORD *)a5 = 0LL;
  if ( (a4 & 6) != 0 )
  {
    *(_DWORD *)a5 = 1;
    *(_DWORD *)(a5 + 4) = 1;
  }
  return result;
}
