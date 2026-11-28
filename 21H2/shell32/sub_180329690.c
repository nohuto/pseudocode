/*
 * XREFs of sub_180329690 @ 0x180329690
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180326574 @ 0x180326574 (sub_180326574.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_180331FF4 @ 0x180331FF4 (sub_180331FF4.c)
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180329690(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v8 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v8, a2, 6u) )
  {
    sub_180331FF4(v3);
    v5 = *(_QWORD *)(a1 + 320);
    if ( v5 )
    {
      CoTaskMemFree(*(LPVOID *)(v5 + 8));
      CoTaskMemFree(*(LPVOID *)(a1 + 320));
      *(_QWORD *)(a1 + 320) = 0LL;
    }
    LOBYTE(v4) = 1;
    sub_180338840(v3, v4);
    LOBYTE(v6) = 1;
    sub_180337810(v3, v6);
    sub_18033AB00(v3);
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 32LL))(
      *(_QWORD *)(a1 + 304),
      (a1 - 32) & -(__int64)(v3 != 0));
    sub_180337300(*(_QWORD *)(a1 + 128), 2LL);
    sub_180326574(*(_QWORD *)(a1 + 120));
  }
  return sub_18032BEE0(v8);
}
