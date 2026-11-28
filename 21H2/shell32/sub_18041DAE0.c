/*
 * XREFs of sub_18041DAE0 @ 0x18041DAE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041E3B8 @ 0x18041E3B8 (sub_18041E3B8.c)
 *     sub_18041F9E8 @ 0x18041F9E8 (sub_18041F9E8.c)
 *     sub_1804201B0 @ 0x1804201B0 (sub_1804201B0.c)
 *     sub_180425A60 @ 0x180425A60 (sub_180425A60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041DAE0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rbx
  _BYTE v7[4]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0;
  v7[0] = 0;
  LODWORD(v4) = sub_1804201B0(a1, a2, 0LL, v7);
  if ( (int)v4 < 0 )
    goto LABEL_9;
  v9 = 0LL;
  sub_18001757C(&v9);
  LODWORD(v4) = sub_180425A60(a2, &v9);
  if ( (int)v4 >= 0 )
  {
    v5 = v9;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL, 1LL);
    v4 = (*(unsigned int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 56LL))(v5, &v8);
    if ( (unsigned int)sub_18041E3B8(v4) )
      LODWORD(v4) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  sub_18001757C(&v9);
  if ( (int)v4 < 0 || v7[0] || v8 )
LABEL_9:
    sub_18041F9E8(v3, a2, (unsigned int)v4, 0LL);
  return (unsigned int)v4;
}
