/*
 * XREFs of sub_1804017E0 @ 0x1804017E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804017E0(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, void *, void *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  v7 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(int (__fastcall **)(__int64, void *, void *, __int64 *))(*(_QWORD *)v4 + 72LL);
  sub_18001757C(&v7);
  if ( v5(v4, &unk_180677F88, &unk_1806636C8, &v7) >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
  sub_18001757C(&v7);
  return v3;
}
