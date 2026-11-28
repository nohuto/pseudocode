/*
 * XREFs of sub_180388750 @ 0x180388750
 * Callers:
 *     sub_1803860CC @ 0x1803860CC (sub_1803860CC.c)
 *     sub_180386334 @ 0x180386334 (sub_180386334.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_1803886B4 @ 0x1803886B4 (sub_1803886B4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180388750(__int64 a1, __int64 a2, __int64 a3)
{
  return a2 == a3
      || !*(_DWORD *)(a1 + 152)
      || !a2
      || !a3
      || (*(_BYTE *)(a2 + 32) & 2) == 0
      || *(_DWORD *)(a2 + 36) == *(_DWORD *)(a3 + 36);
}
