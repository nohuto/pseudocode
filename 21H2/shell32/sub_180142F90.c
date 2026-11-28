/*
 * XREFs of sub_180142F90 @ 0x180142F90
 * Callers:
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 * Callees:
 *     sub_180036D8C @ 0x180036D8C (sub_180036D8C.c)
 *     sub_18013185C @ 0x18013185C (sub_18013185C.c)
 */

char __fastcall sub_180142F90(__int64 a1)
{
  __int64 *v1; // rax

  v1 = sub_180036D8C(a1, (void (*)(void))sub_1804F5670);
  return sub_18013185C((__int64)v1);
}
