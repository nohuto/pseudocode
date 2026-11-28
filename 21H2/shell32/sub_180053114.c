/*
 * XREFs of sub_180053114 @ 0x180053114
 * Callers:
 *     sub_1800525D0 @ 0x1800525D0 (sub_1800525D0.c)
 *     sub_180052A48 @ 0x180052A48 (sub_180052A48.c)
 *     sub_180052C00 @ 0x180052C00 (sub_180052C00.c)
 *     sub_180052E3C @ 0x180052E3C (sub_180052E3C.c)
 *     sub_180052FF4 @ 0x180052FF4 (sub_180052FF4.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180053114(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1, 8LL, v5);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800D1940(
    retaddr,
    60LL,
    "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
    (unsigned int)v2);
  return v3;
}
