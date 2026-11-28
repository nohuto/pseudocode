/*
 * XREFs of sub_18048C3BC @ 0x18048C3BC
 * Callers:
 *     sub_180489694 @ 0x180489694 (sub_180489694.c)
 *     sub_180489CE0 @ 0x180489CE0 (sub_180489CE0.c)
 *     sub_180489D40 @ 0x180489D40 (sub_180489D40.c)
 *     sub_180489DB0 @ 0x180489DB0 (sub_180489DB0.c)
 *     sub_180489EB0 @ 0x180489EB0 (sub_180489EB0.c)
 *     sub_18048A6BC @ 0x18048A6BC (sub_18048A6BC.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18048C3BC(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
