/*
 * XREFs of ?Initialize@CControlPanelFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963EC0
 * Callers:
 *     ?IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69963E39 (-IUnknown_SetIDList@@YGJPAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CControlPanelFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CoTaskMemFree(this[8]);
  this[8] = 0;
  return SHILClone(this + 8, (unsigned __int16 *)a2, (int)this);
}
