/*
 * XREFs of sub_1802BE529 @ 0x1802BE529
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 */

void __fastcall sub_1802BE529(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  FreeIconList(*(LPWSTR *)(a2 + 104), *(_QWORD *)(a2 + 96), a3, a4);
}
