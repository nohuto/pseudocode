/*
 * XREFs of sub_18035692C @ 0x18035692C
 * Callers:
 *     sub_180356CB4 @ 0x180356CB4 (sub_180356CB4.c)
 * Callees:
 *     sub_180354D0C @ 0x180354D0C (sub_180354D0C.c)
 *     sub_180356800 @ 0x180356800 (sub_180356800.c)
 *     sub_1803569B8 @ 0x1803569B8 (sub_1803569B8.c)
 *     sub_180356AA4 @ 0x180356AA4 (sub_180356AA4.c)
 *     sub_180357F5C @ 0x180357F5C (sub_180357F5C.c)
 */

__int64 __fastcall sub_18035692C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int v5; // eax

  v4 = 0LL;
  if ( *(_QWORD *)(a4 + 8) != 256LL )
  {
    if ( *(_QWORD *)a4 == *(_QWORD *)(a1 + 360) && *(_DWORD *)(a4 + 16) == -530 )
      return sub_180356AA4(a1, a4);
    return v4;
  }
  v5 = *(_DWORD *)(a4 + 16);
  switch ( v5 )
  {
    case 1794:
      sub_180357F5C();
      return v4;
    case 1793:
      sub_1803569B8(a1, a2, a4);
      return v4;
    case 1804:
      sub_180356800(a1);
      return v4;
  }
  if ( v5 != 1796 )
    return v4;
  if ( *(_DWORD *)(a4 + 24) != 12 )
    sub_180354D0C(a1);
  return 0LL;
}
