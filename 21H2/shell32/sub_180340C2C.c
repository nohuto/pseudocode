/*
 * XREFs of sub_180340C2C @ 0x180340C2C
 * Callers:
 *     sub_180340D24 @ 0x180340D24 (sub_180340D24.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180340C2C(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, 1LL, &v11) )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 48LL))(v11, v12) >= 0 )
    {
      v6 = v12[0] - *(_QWORD *)(a1 + 88);
      if ( v12[0] == *(_QWORD *)(a1 + 88) )
        v6 = v12[1] - *(_QWORD *)(a1 + 96);
      if ( !v6 )
      {
        v7 = v11;
        v11 = 0LL;
        *a3 = v7;
      }
    }
    sub_1800593E8(&v11, 0LL);
    v8 = *a3;
    if ( *a3 )
      goto LABEL_11;
  }
  v8 = *a3;
LABEL_11:
  v9 = v8 == 0 ? 0x80004001 : 0;
  sub_1800056F0(&v11);
  return v9;
}
