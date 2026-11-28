/*
 * XREFs of sub_180295700 @ 0x180295700
 * Callers:
 *     sub_180294CD8 @ 0x180294CD8 (sub_180294CD8.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802EEAE4 @ 0x1802EEAE4 (sub_1802EEAE4.c)
 *     sub_18045FF94 @ 0x18045FF94 (sub_18045FF94.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall sub_180295700(__int64 a1, _QWORD *a2, __int64 a3)
{
  char v5; // si
  __int64 v6; // rdi
  int (__fastcall *v7)(__int64, __int64 *, __int64 *); // rbx
  __int64 v8; // rax
  int (__fastcall *v9)(__int64, __int128 *, __int64 *); // rbx
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v5 = 1;
  v6 = 0LL;
  if ( (unsigned int)SHCORE_190(&unk_1806254F0) || (unsigned int)SHCORE_190(&unk_180625500) )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = *(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a3 + 136LL);
    sub_180055200((__int64)&v14);
    v15 = -1LL;
    v16 = -1LL;
    if ( v7(a3, &qword_1806226B8, &v14) >= 0 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v8 = *a2 - 0x41CA1AC47E0522FCLL;
      if ( *a2 == 0x41CA1AC47E0522FCLL )
        v8 = a2[1] - 0x419C7A411036D0AFLL;
      if ( !v8 )
      {
        v11 = 0LL;
        v12 = 0LL;
        v13 = 0LL;
        v9 = *(int (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)a3 + 136LL);
        sub_180055200((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        if ( v9(a3, &xmmword_180626670, &v11) >= 0 )
        {
          v6 = sub_18045FF94(v11);
          v17 = v6;
          v19 = -1LL;
          v18 = -1LL;
        }
        sub_180055200((__int64)&v11);
      }
      v5 = sub_1802EEAE4(v14, 0LL, v6);
      sub_180055200((__int64)&v17);
    }
    sub_180055200((__int64)&v14);
  }
  return v5;
}
