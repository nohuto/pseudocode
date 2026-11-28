/*
 * XREFs of ?GetHiddenState@CExtensionListItem@@UAGJPAH@Z @ 0x103DB9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExtensionListItem::GetHiddenState(CExtensionListItem *this, int *a2)
{
  *a2 = (*((_DWORD *)this + 138) >> 1) & 1;
  return 0;
}
