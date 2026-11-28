/*
 * XREFs of sub_180067CA0 @ 0x180067CA0
 * Callers:
 *     sub_18042BB0C @ 0x18042BB0C (sub_18042BB0C.c)
 *     sub_18042C0F0 @ 0x18042C0F0 (sub_18042C0F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180067CA0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
