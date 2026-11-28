/*
 * XREFs of sub_18005D8D0 @ 0x18005D8D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180052FF4 @ 0x180052FF4 (sub_180052FF4.c)
 *     sub_18005D9C0 @ 0x18005D9C0 (sub_18005D9C0.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005D8D0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v8; // rdx
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  char v10; // [rsp+40h] [rbp-20h]
  _WORD v11[2]; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[4]; // [rsp+4Ch] [rbp-14h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *(_DWORD *)(a1 + 24) = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _WORD *))(*(_QWORD *)a2 + 24LL))(a2, a1 + 16, 8LL, v11);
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
    v8 = 24LL;
  }
  else if ( *(_BYTE *)(*(_QWORD *)(a1 + 48) + 32LL) )
  {
    v11[0] = -1;
    v6 = (*(__int64 (__fastcall **)(__int64, _WORD *, __int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v11, 2LL, v12);
    v5 = v6;
    if ( v6 < 0 )
      sub_1800D1940(
        retaddr,
        60LL,
        "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
        (unsigned int)v6);
    else
      v5 = 0;
    if ( v5 < 0 )
    {
      v8 = 30LL;
    }
    else
    {
      v5 = sub_18005D9C0(*(_QWORD *)(a1 + 48) + 16LL, v11[0], a1 + 16);
      if ( v5 >= 0 )
        return 0LL;
      v8 = 31LL;
    }
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
    v5 = sub_180052FF4(a2, &v9);
    if ( v10 )
      sub_1800AF488(a1 + 32, v9);
    if ( v5 >= 0 )
      return 0LL;
    v8 = 36LL;
  }
  sub_1800D1940(retaddr, v8, "shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp", (unsigned int)v5);
  return (unsigned int)v5;
}
