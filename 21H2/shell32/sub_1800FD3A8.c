/*
 * XREFs of sub_1800FD3A8 @ 0x1800FD3A8
 * Callers:
 *     sub_1800FD070 @ 0x1800FD070 (sub_1800FD070.c)
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 *     sub_180375614 @ 0x180375614 (sub_180375614.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1800FD3A8(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 28) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  *(_DWORD *)(a1 + 48) = 1;
  memset((void *)(a1 + 52), 0, 0x208uLL);
  *(_DWORD *)(a1 + 572) = 0;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_DWORD *)(a1 + 584) = 0;
  *(_DWORD *)(a1 + 588) = 0;
  *(_DWORD *)(a1 + 592) = 0;
  *(_QWORD *)a1 = &off_1805C2AA0;
  *(_DWORD *)(a1 + 596) = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1456);
  return a1;
}
