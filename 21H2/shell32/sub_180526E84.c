/*
 * XREFs of sub_180526E84 @ 0x180526E84
 * Callers:
 *     sub_180525A90 @ 0x180525A90 (sub_180525A90.c)
 *     sub_180525C50 @ 0x180525C50 (sub_180525C50.c)
 *     sub_180526020 @ 0x180526020 (sub_180526020.c)
 * Callees:
 *     sub_180525E98 @ 0x180525E98 (sub_180525E98.c)
 *     sub_180526FE8 @ 0x180526FE8 (sub_180526FE8.c)
 *     sub_1805271E4 @ 0x1805271E4 (sub_1805271E4.c)
 */

__int64 __fastcall sub_180526E84(_DWORD *a1)
{
  unsigned int v1; // r11d
  __int64 v2; // r10
  __int64 v4; // r10

  v1 = 0;
  if ( !a1[80] )
  {
    if ( !(unsigned int)sub_180525E98((__int64)a1) || *(_DWORD *)(v4 + 324) != v1 )
      return v1;
LABEL_10:
    *(_DWORD *)(v4 + 324) = 1;
    return (unsigned int)sub_180526FE8(v4);
  }
  if ( !a1[81] )
  {
    if ( !(unsigned int)sub_180525E98((__int64)a1) )
      return v1;
    goto LABEL_10;
  }
  if ( !a1[82] && (unsigned int)sub_180525E98((__int64)a1) )
  {
    *(_DWORD *)(v2 + 328) = 1;
    return (unsigned int)sub_1805271E4(v2);
  }
  return v1;
}
