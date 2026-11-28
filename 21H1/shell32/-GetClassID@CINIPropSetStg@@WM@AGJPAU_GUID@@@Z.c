/*
 * XREFs of ?GetClassID@CINIPropSetStg@@WM@AGJPAU_GUID@@@Z @ 0x699AF5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CINIPropSetStg::GetClassID(int a1, struct _GUID *a2)
{
  return CINIPropSetStg::GetClassID((CINIPropSetStg *)(a1 - 12), a2);
}
