/*
 * XREFs of sub_180321F30 @ 0x180321F30
 * Callers:
 *     sub_1803DE670 @ 0x1803DE670 (sub_1803DE670.c)
 *     sub_1803DEF30 @ 0x1803DEF30 (sub_1803DEF30.c)
 *     sub_1804A1ED4 @ 0x1804A1ED4 (sub_1804A1ED4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180321F30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
  return v1;
}
