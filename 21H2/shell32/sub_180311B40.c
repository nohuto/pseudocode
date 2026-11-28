/*
 * XREFs of sub_180311B40 @ 0x180311B40
 * Callers:
 *     sub_180311B30 @ 0x180311B30 (sub_180311B30.c)
 *     sub_180315C40 @ 0x180315C40 (sub_180315C40.c)
 *     sub_180315CF0 @ 0x180315CF0 (sub_180315CF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180311B40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 184LL))(a1, 1LL);
  return v1;
}
