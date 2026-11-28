/*
 * XREFs of sub_1803FE0E8 @ 0x1803FE0E8
 * Callers:
 *     sub_18040191C @ 0x18040191C (sub_18040191C.c)
 *     sub_1804049DC @ 0x1804049DC (sub_1804049DC.c)
 * Callees:
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 */

__int64 __fastcall sub_1803FE0E8(__int64 a1, __int64 a2)
{
  __int64 *v4; // rcx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  v4 = (__int64 *)(a1 + 16);
  *v4 = *(_QWORD *)(a2 + 16);
  sub_18001C714(v4);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  sub_18001C714((__int64 *)(a1 + 24));
  return a1;
}
