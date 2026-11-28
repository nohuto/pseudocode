/*
 * XREFs of sub_180120374 @ 0x180120374
 * Callers:
 *     sub_1801202E8 @ 0x1801202E8 (sub_1801202E8.c)
 *     sub_18013BAF8 @ 0x18013BAF8 (sub_18013BAF8.c)
 *     sub_1801430A0 @ 0x1801430A0 (sub_1801430A0.c)
 *     sub_1801434D0 @ 0x1801434D0 (sub_1801434D0.c)
 *     sub_180143FC0 @ 0x180143FC0 (sub_180143FC0.c)
 *     sub_180144DE0 @ 0x180144DE0 (sub_180144DE0.c)
 *     DllGetActivationFactory @ 0x1801E0B00 (DllGetActivationFactory.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180120374(__int64 a1, __int64 a2)
{
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  *(_QWORD *)(a1 + 56) = 0LL;
  v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
  if ( v3 )
    *(_QWORD *)(a1 + 56) = (**v3)(v3, a1);
  return a1;
}
