/*
 * XREFs of sub_1804BCFE4 @ 0x1804BCFE4
 * Callers:
 *     sub_1804BBD70 @ 0x1804BBD70 (sub_1804BBD70.c)
 *     sub_1804BBE40 @ 0x1804BBE40 (sub_1804BBE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804BCFE4(__int64 a1, int a2, const WCHAR *a3)
{
  LSTATUS v4; // eax
  signed int v5; // ebx
  BYTE v7[8]; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)v7 = a2;
  v4 = RegSetValueExW(*(HKEY *)(a1 + 72), a3, 0, 4u, v7, 4u);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
    *(_DWORD *)(a1 + 112) = SHCORE_131(*(unsigned int *)(a1 + 108));
  return (unsigned int)v5;
}
