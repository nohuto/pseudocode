/*
 * XREFs of sub_18026FC20 @ 0x18026FC20
 * Callers:
 *     sub_180155C10 @ 0x180155C10 (sub_180155C10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18026FC20(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 8) + 40LL))(a1 + 8, 1LL);
  return v1;
}
