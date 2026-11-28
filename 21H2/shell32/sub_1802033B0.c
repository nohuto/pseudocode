/*
 * XREFs of sub_1802033B0 @ 0x1802033B0
 * Callers:
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_18037A738 @ 0x18037A738 (sub_18037A738.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1801E01AC @ 0x1801E01AC (sub_1801E01AC.c)
 */

__int64 __fastcall sub_1802033B0(_DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // edx
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[21] < 0 )
    v2 = a1[21];
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801E01AC((__int64)v6);
  }
  v4 = a1[19];
  if ( v4 >= 0 )
  {
    a1[19] = v2;
    v4 = v2;
  }
  a1[18] = v3 - 1;
  return (unsigned int)v4;
}
