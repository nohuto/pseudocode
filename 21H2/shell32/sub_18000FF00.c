/*
 * XREFs of sub_18000FF00 @ 0x18000FF00
 * Callers:
 *     sub_18000FD70 @ 0x18000FD70 (sub_18000FD70.c)
 *     sub_1801560D0 @ 0x1801560D0 (sub_1801560D0.c)
 *     sub_1801560E0 @ 0x1801560E0 (sub_1801560E0.c)
 *     sub_1802895C0 @ 0x1802895C0 (sub_1802895C0.c)
 *     sub_180289740 @ 0x180289740 (sub_180289740.c)
 *     sub_180289A40 @ 0x180289A40 (sub_180289A40.c)
 *     sub_18038C7A0 @ 0x18038C7A0 (sub_18038C7A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000FF00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
