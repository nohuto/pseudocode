/*
 * XREFs of sub_18025D168 @ 0x18025D168
 * Callers:
 *     sub_18025A824 @ 0x18025A824 (sub_18025A824.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802597C8 @ 0x1802597C8 (sub_1802597C8.c)
 *     sub_18025A71C @ 0x18025A71C (sub_18025A71C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 sub_18025D168()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  int v2; // eax
  OLECHAR *v3; // rdi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int128 *, __int64); // rsi
  __int64 v6; // rcx
  __int128 v8; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+27h] BYREF
  __int64 v11; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 *v12; // [rsp+78h] [rbp+37h] BYREF
  __int64 v13; // [rsp+80h] [rbp+3Fh] BYREF
  BSTR bstrString; // [rsp+88h] [rbp+47h] BYREF

  v12 = 0LL;
  sub_18001757C((__int64 *)&v12);
  if ( (int)sub_18025A71C(v0, &v12) >= 0 )
  {
    v11 = 0LL;
    sub_18001757C(&v11);
    if ( (int)sub_1802597C8(v12, v1, &v11) >= 0 )
    {
      bstrString = 0LL;
      v2 = sub_1800AA39C(0LL, &bstrString);
      v3 = bstrString;
      if ( v2 >= 0 )
      {
        v13 = 0LL;
        v4 = v11;
        v5 = *(int (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v11 + 104LL);
        sub_18001757C(&v13);
        v8 = xmmword_1806539C0;
        v9 = 0LL;
        if ( v5(v4, &v8, 2LL) >= 0 )
        {
          v10 = 0;
          do
            sub_180053648(v6, 0LL, 0x1388u);
          while ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 72LL))(v11, &v10) >= 0 && v10 != 3 );
        }
        sub_18001757C(&v13);
      }
      if ( v3 )
        SysFreeString(v3);
    }
    sub_18001757C(&v11);
  }
  return sub_18001757C((__int64 *)&v12);
}
