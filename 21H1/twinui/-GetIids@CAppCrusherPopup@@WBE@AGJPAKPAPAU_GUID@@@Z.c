/*
 * XREFs of ?GetIids@CAppCrusherPopup@@WBE@AGJPAKPAPAU_GUID@@@Z @ 0x10155570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAppCrusherPopup::GetIids(int a1, unsigned int *a2, struct _GUID **a3)
{
  return CAppCrusherPopup::GetIids((CAppCrusherPopup *)(a1 - 20), a2, a3);
}
