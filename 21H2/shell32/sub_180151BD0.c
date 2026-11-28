/*
 * XREFs of sub_180151BD0 @ 0x180151BD0
 * Callers:
 *     sub_18058F388 @ 0x18058F388 (sub_18058F388.c)
 *     sub_18058F3A0 @ 0x18058F3A0 (sub_18058F3A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180151BD0(_DWORD *a1, _DWORD *a2)
{
  int v2; // r8d
  __int64 result; // rax

  v2 = a1[1];
  if ( v2 == a2[1] )
  {
    if ( *a1 == *a2 )
      return 0LL;
    else
      return *a1 < *a2 ? -1 : 1;
  }
  else
  {
    result = 0xFFFFFFFFLL;
    if ( v2 >= a2[1] )
      return 1LL;
  }
  return result;
}
