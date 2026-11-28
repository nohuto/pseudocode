/*
 * XREFs of sub_1804EEB9C @ 0x1804EEB9C
 * Callers:
 *     sub_1804EE9E0 @ 0x1804EE9E0 (sub_1804EE9E0.c)
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1804EEAC4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804EEB9C(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 184);
  *(_DWORD *)(a1 + 296) = 0;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  memset((void *)(a1 + 64), 0, 0x70uLL);
  *(_QWORD *)(a1 + 152) = v1;
  *(_DWORD *)(a1 + 128) = 5080;
  *(_DWORD *)(a1 + 132) = 5080;
  *(_QWORD *)(a1 + 120) = *(_QWORD *)(a1 + 128);
  *v1 = 0LL;
  *(_QWORD *)(a1 + 216) = 0LL;
  *(_QWORD *)(a1 + 232) = DefWindowProcW;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_QWORD *)(a1 + 320) = off_1805F1640;
  result = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 328) = a1;
  return result;
}
