/*
 * XREFs of ?CreateViewObject@CMergedFolder@@W7AGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x699AE0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMergedFolder::CreateViewObject(int a1, HWND a2, const struct _GUID *a3, void **a4)
{
  return CMergedFolder::CreateViewObject((CMergedFolder *)(a1 - 8), a2, a3, a4);
}
