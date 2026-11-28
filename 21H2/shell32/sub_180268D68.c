/*
 * XREFs of sub_180268D68 @ 0x180268D68
 * Callers:
 *     sub_180268DEC @ 0x180268DEC (sub_180268DEC.c)
 *     sub_180268E28 @ 0x180268E28 (sub_180268E28.c)
 *     sub_180268E64 @ 0x180268E64 (sub_180268E64.c)
 *     sub_180268EA0 @ 0x180268EA0 (sub_180268EA0.c)
 *     sub_180268F08 @ 0x180268F08 (sub_180268F08.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180268D68(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D8040;
  *(_QWORD *)(a1 + 8) = off_1805D8098;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  *(_QWORD *)(a1 + 8) = &off_1805C0928;
  return sub_180034C18((__int64 *)(a1 + 16));
}
