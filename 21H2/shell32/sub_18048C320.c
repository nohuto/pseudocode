/*
 * XREFs of sub_18048C320 @ 0x18048C320
 * Callers:
 *     sub_18015DE30 @ 0x18015DE30 (sub_18015DE30.c)
 *     sub_18015DE40 @ 0x18015DE40 (sub_18015DE40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048C320(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))(a1 + 24))(a1 + 24, 1LL);
  return v1;
}
