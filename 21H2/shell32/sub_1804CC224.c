/*
 * XREFs of sub_1804CC224 @ 0x1804CC224
 * Callers:
 *     sub_18049CB24 @ 0x18049CB24 (sub_18049CB24.c)
 *     sub_1804CC070 @ 0x1804CC070 (sub_1804CC070.c)
 *     sub_1804CC1C0 @ 0x1804CC1C0 (sub_1804CC1C0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804CC224(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 44));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
