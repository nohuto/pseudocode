/*
 * XREFs of sub_1800162A8 @ 0x1800162A8
 * Callers:
 *     sub_1800161C0 @ 0x1800161C0 (sub_1800161C0.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800B38F4 @ 0x1800B38F4 (sub_1800B38F4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180415C10 @ 0x180415C10 (sub_180415C10.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800162A8(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  char v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  void *Src; // [rsp+40h] [rbp-20h] BYREF
  __int64 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v2 = -2147467259;
  if ( *(_DWORD *)(a1 + 56) == 1 )
  {
    v7 = 0LL;
    v4 = *(_QWORD *)(a1 + 48);
    v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 64LL);
    sub_180018090(&v7);
    v2 = v5(v4, 0LL, &v7);
    if ( v2 >= 0 )
    {
      v2 = -2147023728;
      Src = 0LL;
      v9 = 0LL;
      v10 = 0LL;
      sub_180055200(&Src);
      v9 = -1LL;
      v10 = -1LL;
      Src = 0LL;
      sub_180415C10(v7, 0, 5, (unsigned int)&v6, (__int64)&Src);
      if ( Src && *(_WORD *)Src )
        v2 = sub_1800B38F4(Src);
      sub_180055200(&Src);
    }
    sub_180018090(&v7);
  }
  return (unsigned int)v2;
}
