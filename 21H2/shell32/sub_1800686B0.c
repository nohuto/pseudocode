/*
 * XREFs of sub_1800686B0 @ 0x1800686B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800686B0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  _BYTE v9[8]; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 16, 8LL, v9);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800D1940(
      retaddr,
      60LL,
      "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (unsigned int)v4);
  else
    v5 = 0;
  if ( v5 < 0 )
  {
    v8 = 18LL;
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 32, 4LL, v9);
    v5 = v6;
    if ( v6 < 0 )
      sub_1800D1940(
        retaddr,
        60LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (unsigned int)v6);
    else
      v5 = 0;
    if ( v5 >= 0 )
      return 0LL;
    v8 = 19LL;
  }
  sub_1800D1940(retaddr, v8, "shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
