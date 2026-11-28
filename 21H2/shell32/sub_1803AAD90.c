/*
 * XREFs of sub_1803AAD90 @ 0x1803AAD90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AB138 @ 0x1803AB138 (sub_1803AB138.c)
 *     sub_1803AC9E4 @ 0x1803AC9E4 (sub_1803AC9E4.c)
 */

__int64 __fastcall sub_1803AAD90(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v9; // rcx

  result = 2147942487LL;
  if ( a3 )
  {
    result = sub_1803AB138(a2, a3, a4);
    if ( (int)result < 0 && *(_DWORD *)(a3 + 16) == 18 )
    {
      v9 = *(_QWORD *)a3 - 0x10684FF9F29F85E0LL;
      if ( *(_QWORD *)a3 == 0x10684FF9F29F85E0LL )
        v9 = *(_QWORD *)(a3 + 8) + 0x264CD8D4FFF76E55LL;
      if ( !v9 )
        return sub_1803AC9E4(a1, a2, a4);
    }
  }
  return result;
}
