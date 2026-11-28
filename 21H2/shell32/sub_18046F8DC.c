/*
 * XREFs of sub_18046F8DC @ 0x18046F8DC
 * Callers:
 *     sub_18046E978 @ 0x18046E978 (sub_18046E978.c)
 *     sub_18046EF50 @ 0x18046EF50 (sub_18046EF50.c)
 *     sub_18046F430 @ 0x18046F430 (sub_18046F430.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HLOCAL __fastcall sub_18046F8DC(__int64 a1)
{
  __int64 v2; // rcx
  HLOCAL result; // rax

  v2 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180035558((__int64 *)(a1 + 64));
  sub_180035558((__int64 *)(a1 + 48));
  result = LocalFree(*(HLOCAL *)(a1 + 56));
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}
