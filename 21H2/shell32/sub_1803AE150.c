/*
 * XREFs of sub_1803AE150 @ 0x1803AE150
 * Callers:
 *     sub_1803AD1D0 @ 0x1803AD1D0 (sub_1803AD1D0.c)
 *     sub_1803AD7F0 @ 0x1803AD7F0 (sub_1803AD7F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AE150(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  *(_DWORD *)(a1 + 20) = 0;
  *(_DWORD *)(a1 + 12) = a5;
  *(_QWORD *)(a1 + 24) = a2;
  *(_QWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 16) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 24));
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 8LL))(*(_QWORD *)(a1 + 32));
  return sub_1803AE938(a1);
}
