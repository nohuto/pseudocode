/*
 * XREFs of sub_1800819F8 @ 0x1800819F8
 * Callers:
 *     sub_180081910 @ 0x180081910 (sub_180081910.c)
 *     sub_180081984 @ 0x180081984 (sub_180081984.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180081AB4 @ 0x180081AB4 (sub_180081AB4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1800819F8(__int64 a1, _QWORD *a2)
{
  char v4; // di
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  v7 = 0LL;
  sub_18001757C(&v7);
  if ( (int)sub_180081AB4(a1, &stru_18061E738, &v7, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 24LL))(v7, v8) >= 0 )
  {
    v5 = v8[0] - *a2;
    if ( v8[0] == *a2 )
      v5 = v8[1] - a2[1];
    if ( !v5 )
      v4 = 1;
  }
  sub_18001757C(&v7);
  return v4;
}
