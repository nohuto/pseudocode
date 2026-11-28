/*
 * XREFs of sub_180052FF4 @ 0x180052FF4
 * Callers:
 *     sub_180052870 @ 0x180052870 (sub_180052870.c)
 *     sub_180052E3C @ 0x180052E3C (sub_180052E3C.c)
 *     sub_18005D8D0 @ 0x18005D8D0 (sub_18005D8D0.c)
 * Callees:
 *     sub_180053114 @ 0x180053114 (sub_180053114.c)
 *     sub_180098770 @ 0x180098770 (sub_180098770.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180052FF4(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rbx
  unsigned __int64 v7; // rdx
  int v8; // eax
  unsigned int v9; // edi
  void *v10; // rax
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF
  void *v16; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0LL;
  v4 = sub_180053114(&v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800D1940(
      retaddr,
      101LL,
      "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (unsigned int)v4);
    return v5;
  }
  if ( !v15 )
    return 0LL;
  v16 = 0LL;
  sub_180098770(&v14, 0LL, v15);
  sub_1800AF488(&v16, v14);
  v6 = v16;
  if ( !v16 )
  {
    v9 = -2147024882;
    v12 = 109LL;
LABEL_12:
    v13 = v9;
LABEL_13:
    sub_1800D1940(retaddr, v12, "shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h", v13);
    goto LABEL_7;
  }
  v7 = 2LL * (unsigned int)v15;
  if ( v7 > 0xFFFFFFFF )
  {
    v9 = -2147024362;
    v12 = 112LL;
    goto LABEL_12;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, _BYTE *))(*(_QWORD *)a1 + 24LL))(
         a1,
         v16,
         (unsigned int)v7,
         v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v12 = 115LL;
    goto LABEL_13;
  }
  v10 = v6;
  v6 = 0LL;
  *a2 = v10;
  v9 = 0;
LABEL_7:
  if ( v6 )
    CoTaskMemFree(v6);
  return v9;
}
