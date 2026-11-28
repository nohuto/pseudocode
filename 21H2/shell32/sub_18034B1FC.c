/*
 * XREFs of sub_18034B1FC @ 0x18034B1FC
 * Callers:
 *     sub_18034C270 @ 0x18034C270 (sub_18034C270.c)
 *     sub_1803ABE24 @ 0x1803ABE24 (sub_1803ABE24.c)
 *     sub_1804366E0 @ 0x1804366E0 (sub_1804366E0.c)
 * Callees:
 *     sub_18034BC10 @ 0x18034BC10 (sub_18034BC10.c)
 */

__int64 __fastcall sub_18034B1FC(int a1, int a2, int a3)
{
  DWORD TickCount; // eax
  int v7; // edx
  int v8; // ecx

  TickCount = GetTickCount();
  return sub_18034BC10(v8, v7, TickCount, a1, a2, a3);
}
