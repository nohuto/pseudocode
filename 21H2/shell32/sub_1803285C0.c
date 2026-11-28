/*
 * XREFs of sub_1803285C0 @ 0x1803285C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_18032E9A8 @ 0x18032E9A8 (sub_18032E9A8.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803285C0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v5 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  sub_1803267CC((__int64)&v5, a2, 6u);
  if ( *(_BYTE *)(a1 + 481)
    || (*(_BYTE *)(a1 + 482) = 1,
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 472) + 32LL) + 24LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 472) + 32LL),
          (a1 - 32) & -(__int64)(v3 != 0),
          a1 + 481),
        *(_BYTE *)(a1 + 482) = 0,
        *(_BYTE *)(a1 + 481))
    || (int)sub_1803395F0(v3, 1LL) < 0 )
  {
    sub_18032E9A8(v3, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 40LL))(*(_QWORD *)(a1 + 304));
  return sub_18032BEE0(v5);
}
