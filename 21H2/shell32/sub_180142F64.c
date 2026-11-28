/*
 * XREFs of sub_180142F64 @ 0x180142F64
 * Callers:
 *     sub_18014653C @ 0x18014653C (sub_18014653C.c)
 *     sub_180146768 @ 0x180146768 (sub_180146768.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180142F64(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  *(_QWORD *)(a1 + 24) = 0LL;
}
