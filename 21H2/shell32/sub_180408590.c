/*
 * XREFs of sub_180408590 @ 0x180408590
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804C2568 @ 0x1804C2568 (sub_1804C2568.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180408590(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, void *, const IID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = *(_QWORD *)(a1 + 88);
  v4 = *(__int64 (__fastcall **)(__int64, void *, const IID *, __int64 *))(*(_QWORD *)v3 + 72LL);
  sub_180018090(&v7);
  v5 = v4(v3, &unk_1806636B8, &riid, &v7);
  if ( v5 >= 0 )
    v5 = sub_1804C2568(*(IUnknown **)(a1 + 64));
  sub_180018090(&v7);
  return (unsigned int)v5;
}
