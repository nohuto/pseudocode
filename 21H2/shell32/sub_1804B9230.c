/*
 * XREFs of sub_1804B9230 @ 0x1804B9230
 * Callers:
 *     sub_1804B9C38 @ 0x1804B9C38 (sub_1804B9C38.c)
 *     sub_1804B9D24 @ 0x1804B9D24 (sub_1804B9D24.c)
 * Callees:
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_1804B9230(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_DWORD *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  memset((void *)(a1 + 52), 0, 0x208uLL);
  *(_DWORD *)(a1 + 572) = 0;
  *(_QWORD *)a1 = &off_1805EF538;
  *(_QWORD *)(a1 + 576) = 0LL;
  *(_QWORD *)(a1 + 584) = 0LL;
  *(_QWORD *)(a1 + 592) = 0LL;
  *(_QWORD *)(a1 + 600) = 0LL;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1460);
  return a1;
}
