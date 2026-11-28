/*
 * XREFs of sub_180404FB8 @ 0x180404FB8
 * Callers:
 *     sub_180406AA4 @ 0x180406AA4 (sub_180406AA4.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_180405880 @ 0x180405880 (sub_180405880.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180404FB8(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  LPBC ppbc; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppbc = 0LL;
  sub_180018090((__int64 *)&ppbc);
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    sub_180018090(&v11);
    v4 = sub_1801E3010(v6, v5, &v11);
    if ( v4 >= 0 )
    {
      v7 = 0;
      if ( *(_QWORD *)(a1 + 288) )
      {
        while ( v4 >= 0 )
        {
          v13 = 0LL;
          sub_18001757C(&v13);
          if ( (int)sub_180405880(a1, v7, &v13) < 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, LPBC))(*(_QWORD *)v11 + 40LL))(v11, ppbc);
          }
          else
          {
            v12 = 0LL;
            v8 = v13;
            v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL);
            sub_180018090(&v12);
            v4 = v9(v8, &v12);
            if ( v4 >= 0 )
              v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 40LL))(v11, v12);
            sub_180018090(&v12);
          }
          sub_18001757C(&v13);
          if ( (unsigned __int64)++v7 >= *(_QWORD *)(a1 + 288) )
            goto LABEL_11;
        }
      }
      else
      {
LABEL_11:
        if ( v4 >= 0 )
          v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_18061F018, a2);
      }
    }
    sub_180018090(&v11);
  }
  sub_180018090((__int64 *)&ppbc);
  return (unsigned int)v4;
}
