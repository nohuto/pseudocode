/*
 * XREFs of sub_1803FD810 @ 0x1803FD810
 * Callers:
 *     sub_1803FBB80 @ 0x1803FBB80 (sub_1803FBB80.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_1803FD924 @ 0x1803FD924 (sub_1803FD924.c)
 */

__int64 __fastcall sub_1803FD810(__int64 a1, __int64 a2)
{
  sub_1803FD924(a1);
  *(_QWORD *)a1 = &off_1805E6030;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_18001C714((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_18001C714((__int64 *)(a1 + 32));
  return a1;
}
