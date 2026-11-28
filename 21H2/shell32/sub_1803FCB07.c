/*
 * XREFs of sub_1803FCB07 @ 0x1803FCB07
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180034CC0 (FreeIconList.c)
 */

void __fastcall sub_1803FCB07(__int64 a1, __int64 a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  FreeIconList(*(LPWSTR *)(a2 + 32), *(_QWORD *)(a2 + 64), a3, a4);
}
