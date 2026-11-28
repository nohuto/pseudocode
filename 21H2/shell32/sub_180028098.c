/*
 * XREFs of sub_180028098 @ 0x180028098
 * Callers:
 *     sub_180027EF0 @ 0x180027EF0 (sub_180027EF0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18002EAA0 @ 0x18002EAA0 (sub_18002EAA0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180028098(__int64 a1, __int64 *a2)
{
  unsigned int v4; // edi
  __int64 v6; // rcx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+2Ch] [rbp-1Ch] BYREF

  if ( a2 )
    *a2 = 0LL;
  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 67584LL, &v8) >= 0
    && (v8 & 0x10800) == 0x10800 )
  {
    return 0LL;
  }
  v7 = 0LL;
  sub_180018090(&v7);
  if ( (int)sub_18002EAA0(a1, &riid, &v7) >= 0
    && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v7 + 48LL))(v7, 0x20000000LL, &v9) >= 0
    && (v9 & 0x20000000) != 0 )
  {
    v4 = 1;
    if ( a2 )
    {
      v6 = v7;
      v7 = 0LL;
      *a2 = v6;
    }
  }
  sub_180018090(&v7);
  return v4;
}
