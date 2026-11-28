/*
 * XREFs of sub_1800DA2FC @ 0x1800DA2FC
 * Callers:
 *     sub_1800DA2C0 @ 0x1800DA2C0 (sub_1800DA2C0.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DA2FC(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805C3348;
  *(_QWORD *)(a1 + 16) = off_1805C3328;
  *(_QWORD *)(a1 + 24) = off_1805C32F8;
  *(_QWORD *)(a1 + 32) = off_1805C32D0;
  *(_QWORD *)(a1 + 40) = off_1805C3298;
  *(_QWORD *)(a1 + 48) = off_1805C3250;
  *(_QWORD *)(a1 + 56) = off_1805C3220;
  *(_QWORD *)(a1 + 64) = off_1805C31F8;
  *(_QWORD *)(a1 + 72) = off_1805C31C0;
  *(_QWORD *)(a1 + 80) = off_1805C3188;
  *(_QWORD *)(a1 + 88) = off_1805C3150;
  *(_QWORD *)(a1 + 96) = off_1805C3120;
  *(_QWORD *)(a1 + 104) = off_1805C3100;
  *(_QWORD *)(a1 + 112) = off_1805C30E0;
  *(_QWORD *)(a1 + 120) = off_1805C30B0;
  v2 = *(_QWORD *)(a1 + 672);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 656));
  v3 = *(void **)(a1 + 1040);
  if ( v3 )
    CloseHandle(v3);
  *(_QWORD *)a1 = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 8));
}
