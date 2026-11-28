/*
 * XREFs of ?GetPinnedState@CExtensionListItem@@UAGJPAH@Z @ 0x103DB9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExtensionListItem::GetPinnedState(CExtensionListItem *this, int *a2)
{
  *a2 = *((_DWORD *)this + 138) & 1;
  return 0;
}
