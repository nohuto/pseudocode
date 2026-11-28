/*
 * XREFs of sub_18014FF04 @ 0x18014FF04
 * Callers:
 *     sub_180150670 @ 0x180150670 (sub_180150670.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18014189C @ 0x18014189C (sub_18014189C.c)
 *     sub_18014FDFC @ 0x18014FDFC (sub_18014FDFC.c)
 *     sub_180150648 @ 0x180150648 (sub_180150648.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014FF04(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r8
  int v5; // eax
  int v6; // eax
  char v8; // [rsp+40h] [rbp-20h] BYREF
  char v9; // [rsp+41h] [rbp-1Fh] BYREF
  char v10[2]; // [rsp+42h] [rbp-1Eh] BYREF
  int v11; // [rsp+44h] [rbp-1Ch] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+4Ch] [rbp-14h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v3 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v13);
  v11 = v3;
  v12 = v13;
  v8 = 0;
  v9 = 1;
  v10[0] = 0;
  sub_18014FDFC(&v11, v10, v4, &v9, &v12, &v8, &v11);
  if ( v3 >= 0 )
  {
    v5 = sub_180150648();
    v6 = sub_18014189C(v5);
    if ( v6 < 0 )
      sub_180121B74((int)retaddr, 139, (int)"shell\\shell32\\unicpp\\desktopspotlighttoasthelper.cpp", v6);
  }
  return (unsigned int)v3;
}
