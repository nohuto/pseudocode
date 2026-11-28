/*
 * XREFs of sub_180251E20 @ 0x180251E20
 * Callers:
 *     sub_18000C9D0 @ 0x18000C9D0 (sub_18000C9D0.c)
 *     SHELL32_CreateFileFolderContextMenu_0 @ 0x180252318 (SHELL32_CreateFileFolderContextMenu_0.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 */

__int64 __fastcall sub_180251E20(__int64 a1, unsigned __int16 *a2)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805C9870;
  *(_QWORD *)(a1 + 16) = SHELL32_20(a2);
  return a1;
}
