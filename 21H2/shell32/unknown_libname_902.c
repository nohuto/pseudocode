/*
 * XREFs of unknown_libname_902 @ 0x1804C53D2
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 */

// Microsoft VisualC v7/14 64bit runtime
// Microsoft VisualC v14 64bit runtime
void __fastcall unknown_libname_902(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  FreeIconList(*(LPWSTR *)(a2 + 72), *(_QWORD *)(a2 + 64), a3, a4);
}
