/*
 * XREFs of sub_18037427C @ 0x18037427C
 * Callers:
 *     sub_180108848 @ 0x180108848 (sub_180108848.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     sub_180108940 @ 0x180108940 (sub_180108940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18037427C(const WCHAR *a1, bool *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  DEVPROPKEY v5; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0;
  v5.pid = 4;
  v5.fmtid = (DEVPROPGUID)xmmword_180660090;
  v2 = sub_180108940(a1, &v5, (__int64)L"DEVPKEY_Storage_System_Critical", a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940(
    (int)retaddr,
    1998,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    v2);
  return v3;
}
