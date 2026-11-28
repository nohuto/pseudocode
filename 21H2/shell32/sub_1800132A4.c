/*
 * XREFs of sub_1800132A4 @ 0x1800132A4
 * Callers:
 *     sub_1800131C0 @ 0x1800131C0 (sub_1800131C0.c)
 * Callees:
 *     sub_18001332C @ 0x18001332C (sub_18001332C.c)
 *     sub_1800133F4 @ 0x1800133F4 (sub_1800133F4.c)
 *     sub_1800C6E10 @ 0x1800C6E10 (sub_1800C6E10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800132A4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  HKEY hKey; // [rsp+20h] [rbp-28h] BYREF

  v7 = sub_1800133F4();
  if ( v7 < 0 )
  {
    v7 = sub_1800C6E10(a3, v6, &hKey);
    if ( v7 >= 0 )
    {
      v7 = sub_18001332C(a1, a2, hKey);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v7;
}
