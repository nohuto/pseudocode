/*
 * XREFs of sub_180037400 @ 0x180037400
 * Callers:
 *     sub_180035DA4 @ 0x180035DA4 (sub_180035DA4.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_180037318 @ 0x180037318 (sub_180037318.c)
 *     sub_1804F5D50 @ 0x1804F5D50 (sub_1804F5D50.c)
 *     sub_1804F6270 @ 0x1804F6270 (sub_1804F6270.c)
 *     sub_1804F6450 @ 0x1804F6450 (sub_1804F6450.c)
 *     sub_1805010C8 @ 0x1805010C8 (sub_1805010C8.c)
 *     sub_18050275C @ 0x18050275C (sub_18050275C.c)
 * Callees:
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_180037400(_WORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _BYTE pvParam[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  *a1 = 0;
  memset(pvParam, 0, 0x208uLL);
  if ( !SystemParametersInfoW(0x73u, 0x104u, pvParam, 0)
    || !(unsigned int)SHExpandEnvironmentStringsW(pvParam, a1, 260LL) )
  {
    return (unsigned int)sub_1800B4744(v3);
  }
  return v2;
}
