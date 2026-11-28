/*
 * XREFs of sub_180053170 @ 0x180053170
 * Callers:
 *     sub_180052510 @ 0x180052510 (sub_180052510.c)
 *     sub_1800527E0 @ 0x1800527E0 (sub_1800527E0.c)
 *     sub_180052870 @ 0x180052870 (sub_180052870.c)
 *     sub_180052940 @ 0x180052940 (sub_180052940.c)
 *     sub_180052C00 @ 0x180052C00 (sub_180052C00.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180053170(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _BYTE v5[8]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1, 4LL, v5);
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
