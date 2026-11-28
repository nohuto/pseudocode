/*
 * XREFs of sub_18046F430 @ 0x18046F430
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046F8DC @ 0x18046F8DC (sub_18046F8DC.c)
 */

__int64 __fastcall sub_18046F430(__int64 a1, __int64 a2)
{
  sub_18046F8DC(a1 - 16);
  *(_QWORD *)(a1 + 16) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
