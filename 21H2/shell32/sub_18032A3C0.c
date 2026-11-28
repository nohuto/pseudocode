/*
 * XREFs of sub_18032A3C0 @ 0x18032A3C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_1803345F4 @ 0x1803345F4 (sub_1803345F4.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18032A3C0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v5, a2, 6u) )
  {
    sub_180338840(v3, 0LL);
    sub_180337810(v3, 0LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 24LL))(
      *(_QWORD *)(a1 + 304),
      (a1 - 32) & -(__int64)(v3 != 0));
    sub_1803345F4(v3);
  }
  return sub_18032BEE0(v5);
}
