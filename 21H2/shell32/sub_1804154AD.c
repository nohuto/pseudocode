/*
 * XREFs of sub_1804154AD @ 0x1804154AD
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 */

void __fastcall sub_1804154AD(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  FreeIconList(*(LPWSTR *)(a2 + 64), *(_QWORD *)(a2 + 56), a3, a4);
}
