/*
 * XREFs of sub_18051EAE4 @ 0x18051EAE4
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance_0 @ 0x18051EE54 (SHELL32_CLibraryDropTarget_CreateInstance_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18051EAE4(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 8) = &off_1805C0928;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = a2;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805F2350;
  *(_QWORD *)(a1 + 8) = off_1805F2320;
  *(_QWORD *)(a1 + 88) = a3;
  *(_QWORD *)(a1 + 80) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
