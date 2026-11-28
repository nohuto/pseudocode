/*
 * XREFs of sub_1804E2D38 @ 0x1804E2D38
 * Callers:
 *     sub_1804E3270 @ 0x1804E3270 (sub_1804E3270.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18043CC98 @ 0x18043CC98 (sub_18043CC98.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804E2D38(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64, const IID *, __int64 *); // rdi
  int v9; // edi
  __int64 v11; // rax
  __int64 v12; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  char v14[8]; // [rsp+50h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a3 + 48LL))(a3, 0x1000000LL, v14) < 0 )
  {
    v13 = 0LL;
    sub_18001757C(&v13);
    if ( (int)sub_18043CC98(0, &v13) >= 0 )
    {
      v12 = 0LL;
      v7 = v13;
      v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v13 + 96LL);
      sub_180018090(&v12);
      v9 = v8(v7, a2, 512LL, a3, &riid, &v12);
      if ( v9 == -2144927485 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 72LL))(v7, a3);
      if ( v9 < 0 )
      {
        sub_1800D1940((int)retaddr, 401, (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h", v9);
        sub_180018090(&v12);
        sub_18001757C(&v13);
        return (unsigned int)v9;
      }
      v11 = v12;
      v12 = 0LL;
      *a4 = v11;
      sub_180018090(&v12);
    }
    sub_18001757C(&v13);
  }
  else
  {
    *a4 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  return 0LL;
}
