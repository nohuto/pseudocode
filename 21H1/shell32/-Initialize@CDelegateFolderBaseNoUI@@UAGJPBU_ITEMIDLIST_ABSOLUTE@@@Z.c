/*
 * XREFs of ?Initialize@CDelegateFolderBaseNoUI@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69BB3360
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CDelegateFolderBaseNoUI::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CoTaskMemFree(this[6]);
  return SHILClone(this + 6, (unsigned __int16 *)a2, (int)this);
}
