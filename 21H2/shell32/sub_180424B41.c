/*
 * XREFs of sub_180424B41 @ 0x180424B41
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 */

void __fastcall sub_180424B41(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  FreeIconList(*(LPWSTR *)(a2 + 64), *(_QWORD *)(a2 + 48), a3, a4);
}
