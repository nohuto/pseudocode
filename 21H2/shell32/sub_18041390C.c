/*
 * XREFs of sub_18041390C @ 0x18041390C
 * Callers:
 *     sub_18012EF38 @ 0x18012EF38 (sub_18012EF38.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 */

bool sub_18041390C()
{
  int IsDeviceJoined; // eax
  char v1; // bl
  int v3; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  IsDeviceJoined = DsrIsDeviceJoined(&v3, 0LL);
  v1 = 0;
  if ( IsDeviceJoined >= 0 )
    return v3 != 0;
  sub_180121B74(
    (int)retaddr,
    440,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
    IsDeviceJoined);
  return v1;
}
