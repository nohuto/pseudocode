/*
 * XREFs of sub_1804A5434 @ 0x1804A5434
 * Callers:
 *     sub_1804A5F4F @ 0x1804A5F4F (sub_1804A5F4F.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804A5434(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 8));
  CoTaskMemFree(*(LPVOID *)(a1 + 16));
}
