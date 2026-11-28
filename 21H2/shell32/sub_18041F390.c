/*
 * XREFs of sub_18041F390 @ 0x18041F390
 * Callers:
 *     sub_18041D550 @ 0x18041D550 (sub_18041D550.c)
 *     sub_18041E050 @ 0x18041E050 (sub_18041E050.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18041E3B8 @ 0x18041E3B8 (sub_18041E3B8.c)
 *     sub_1804201B0 @ 0x1804201B0 (sub_1804201B0.c)
 *     sub_180425A60 @ 0x180425A60 (sub_180425A60.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041F390(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  char v6; // bp
  int v7; // edi
  __int64 v8; // rbx
  _BYTE v10[4]; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+24h] [rbp-44h] BYREF
  __int64 v12; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  v11 = 0;
  v6 = 0;
  v10[0] = 0;
  if ( (_DWORD)a3 )
    goto LABEL_9;
  v12 = 0LL;
  sub_18001757C(&v12);
  v7 = sub_180425A60(a2, &v12);
  if ( v7 >= 0 )
  {
    v8 = v12;
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, 1LL, 1LL);
    v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 64LL))(v8, &v11);
    if ( (unsigned int)sub_18041E3B8(v7) )
      v7 = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, 0LL);
  }
  sub_18001757C(&v12);
  if ( v7 >= 0 )
  {
LABEL_9:
    LOBYTE(a3) = 1;
    v7 = sub_1804201B0(a1, a2, a3, v10);
    v6 = v10[0];
  }
  if ( a4 && (v11 || v6) )
    *a4 = 1;
  return (unsigned int)v7;
}
