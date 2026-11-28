/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@W7AGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x699AE0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCDBurnFolder::CreateViewObject(int a1, HWND a2, const struct _GUID *a3, void **a4)
{
  return CCDBurnFolder::CreateViewObject((CCDBurnFolder *)(a1 - 8), a2, a3, a4);
}
