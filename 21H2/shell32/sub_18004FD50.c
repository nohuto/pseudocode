/*
 * XREFs of sub_18004FD50 @ 0x18004FD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005038C @ 0x18005038C (sub_18005038C.c)
 *     sub_1800527AC @ 0x1800527AC (sub_1800527AC.c)
 *     sub_180089334 @ 0x180089334 (sub_180089334.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004FD50(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  _QWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[24]; // [rsp+30h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-20h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v10[1] = a1;
  v10[0] = off_1805B48B8;
  LOBYTE(a4) = 1;
  sub_180089334(v11, v10, 0LL, a4);
  *(_BYTE *)(a1 + 120) = 0;
  sub_1800527AC(a1 + 80);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 8LL))(a1 + 16, a2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 17LL;
  }
  else
  {
    v6 = sub_18005038C(a1);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_4;
    }
    v9 = 19LL;
  }
  sub_1800D1940(
    retaddr,
    v9,
    "shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (unsigned int)v6);
LABEL_4:
  if ( v12 )
    sub_18009A814(v11);
  return v7;
}
