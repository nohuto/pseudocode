/*
 * XREFs of sub_18001EB80 @ 0x18001EB80
 * Callers:
 *     sub_180158F10 @ 0x180158F10 (sub_180158F10.c)
 *     sub_180158F20 @ 0x180158F20 (sub_180158F20.c)
 *     sub_180158F30 @ 0x180158F30 (sub_180158F30.c)
 *     sub_180158F40 @ 0x180158F40 (sub_180158F40.c)
 *     sub_180158F50 @ 0x180158F50 (sub_180158F50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001EB80(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 14);
  if ( !v1 && a1 )
    (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
  return v1;
}
