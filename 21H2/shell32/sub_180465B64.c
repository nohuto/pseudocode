/*
 * XREFs of sub_180465B64 @ 0x180465B64
 * Callers:
 *     sub_180465240 @ 0x180465240 (sub_180465240.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180465B64(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 (__fastcall *v5)(__int64, const IID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v10 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 112LL);
  sub_180018090(&v10);
  v6 = v5(a1, &riid, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, 0x1000000LL, v11) < 0
      || (v6 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v10)(v10, &riid, a3), v7 = v6, v6 >= 0) )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 694;
  }
  else
  {
    v8 = 689;
  }
  sub_1800D1940((int)retaddr, v8, (int)"onecoreuap\\internal\\shell\\inc\\private\\libraryutil.h", v6);
LABEL_8:
  sub_180018090(&v10);
  return v7;
}
