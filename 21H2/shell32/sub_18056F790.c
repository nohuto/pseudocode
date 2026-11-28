/*
 * XREFs of sub_18056F790 @ 0x18056F790
 * Callers:
 *     sub_180160BB0 @ 0x180160BB0 (sub_180160BB0.c)
 * Callees:
 *     sub_18005EA50 @ 0x18005EA50 (sub_18005EA50.c)
 *     sub_180560D90 @ 0x180560D90 (sub_180560D90.c)
 */

__int64 __fastcall sub_18056F790(HWND *a1, __int64 a2, UINT a3, WPARAM a4, LPARAM a5, __int64 *a6)
{
  DWORD SysColor; // eax
  DWORD v11; // eax
  __int64 result; // rax

  if ( a3 == 21 )
  {
    if ( a1[29] )
    {
      SysColor = GetSysColor(4);
      SendMessageW(a1[29], 0x1404u, 0LL, SysColor);
    }
    v11 = GetSysColor(7);
    SendMessageW(a1[49], 0x458u, 0LL, v11);
  }
  result = sub_18005EA50(a1 + 47, a2, a3, a4, a5, a6);
  if ( (_DWORD)result )
    return sub_180560D90(a1, a2, a3, a4, a5, a6);
  return result;
}
