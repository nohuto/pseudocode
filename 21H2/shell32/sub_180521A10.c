/*
 * XREFs of sub_180521A10 @ 0x180521A10
 * Callers:
 *     sub_180512200 @ 0x180512200 (sub_180512200.c)
 *     sub_180514E00 @ 0x180514E00 (sub_180514E00.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805218E0 @ 0x1805218E0 (sub_1805218E0.c)
 *     sub_1805219EC @ 0x1805219EC (sub_1805219EC.c)
 */

__int64 __fastcall sub_180521A10(IUnknown *a1, int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v6; // r9
  void *v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, const IID *))a1->lpVtbl[1].QueryInterface)(
         a1,
         0LL,
         &unk_18061F088,
         &stru_18061D480);
  if ( v4 >= 0 )
  {
    v4 = sub_1805219EC((__int64)v8, a2);
    if ( v4 >= 0 )
      v4 = sub_1805218E0(v5, v8, a1, v6, (__int64)&v8, 0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
