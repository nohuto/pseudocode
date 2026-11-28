/*
 * XREFs of sub_1800EEBA0 @ 0x1800EEBA0
 * Callers:
 *     sub_1800EEB10 @ 0x1800EEB10 (sub_1800EEB10.c)
 *     sub_1803AA0AC @ 0x1803AA0AC (sub_1803AA0AC.c)
 *     sub_180435E88 @ 0x180435E88 (sub_180435E88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800EEBA0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v1;
}
