/*
 * XREFs of sub_18045B17C @ 0x18045B17C
 * Callers:
 *     sub_18055FFC0 @ 0x18055FFC0 (sub_18055FFC0.c)
 *     sub_180562A40 @ 0x180562A40 (sub_180562A40.c)
 *     sub_180576528 @ 0x180576528 (sub_180576528.c)
 *     sub_1805768BC @ 0x1805768BC (sub_1805768BC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045B17C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 26);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 16LL))(a1, 1LL);
  return v1;
}
