/*
 * XREFs of sub_18006A100 @ 0x18006A100
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804DC604 @ 0x1804DC604 (sub_1804DC604.c)
 */

__int64 __fastcall sub_18006A100(UINT wType, __int64 wFmt, HCONV hConv, HSZ hsz1, HSZ hsz2, HDDEDATA hData)
{
  UINT v7; // ecx
  UINT v8; // ecx
  __int64 v9; // rcx
  int v10; // ecx

  if ( wType > 0x8072 )
  {
    if ( wType == 32962 )
      sub_1804DC604(hConv, wFmt);
    return 0LL;
  }
  if ( wType == 32882 )
    return sub_1804DC4A4(hConv);
  v7 = wType - 4194;
  if ( !v7 )
  {
    if ( (hsz1 != hsz || hsz2 != ::hsz1)
      && (hsz1 != qword_1807026E0 || hsz2 != qword_1807026F8 && hsz2 != qword_1807026E8) )
    {
      return 0LL;
    }
    return 0x8000LL;
  }
  v8 = v7 - 4174;
  if ( !v8 )
  {
    if ( hsz1 != hsz && hsz1 != qword_1807026E0 )
      return 0LL;
    return sub_1804DC6A4(hsz2);
  }
  v9 = v8 - 50;
  if ( !(_DWORD)v9 )
    return sub_1804DC7F8(v9, wFmt, hConv, hsz1);
  v10 = v9 - 7982;
  if ( !v10 )
    return 0x8000LL;
  if ( v10 != 64 )
    return 0LL;
  return sub_1804DE2F8(hData);
}
