/*
 * XREFs of sub_18014FFE4 @ 0x18014FFE4
 * Callers:
 *     sub_1801506A0 @ 0x1801506A0 (sub_1801506A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18014189C @ 0x18014189C (sub_18014189C.c)
 *     sub_18014FDFC @ 0x18014FDFC (sub_18014FDFC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014FFE4(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  char v9; // [rsp+40h] [rbp-20h] BYREF
  char v10; // [rsp+41h] [rbp-1Fh] BYREF
  char v11[2]; // [rsp+42h] [rbp-1Eh] BYREF
  int v12; // [rsp+44h] [rbp-1Ch] BYREF
  int v13; // [rsp+48h] [rbp-18h] BYREF
  int v14; // [rsp+4Ch] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v3 = *a3;
  v14 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *))(v3 + 48))(a3, &v14);
  v12 = -1;
  v5 = v4;
  v13 = v4;
  v9 = 1;
  v10 = 0;
  v11[0] = 0;
  sub_18014FDFC(&v13, v11, v6, &v10, &v12, &v9, &v14);
  v7 = sub_18014189C(6);
  if ( v7 < 0 )
    sub_180121B74((int)retaddr, 149, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v7);
  return v5;
}
