/*
 * XREFs of sub_18014A8F8 @ 0x18014A8F8
 * Callers:
 *     sub_18014A84C @ 0x18014A84C (sub_18014A84C.c)
 *     sub_18014A858 @ 0x18014A858 (sub_18014A858.c)
 *     sub_18014A8A0 @ 0x18014A8A0 (sub_18014A8A0.c)
 *     sub_18014A918 @ 0x18014A918 (sub_18014A918.c)
 * Callees:
 *     sub_18014F810 @ 0x18014F810 (sub_18014F810.c)
 */

__int64 sub_18014A8F8()
{
  sub_18014F810();
  return (unsigned int)_InterlockedExchangeAdd(&dword_180703DB8, 0xFFFFFFFF);
}
