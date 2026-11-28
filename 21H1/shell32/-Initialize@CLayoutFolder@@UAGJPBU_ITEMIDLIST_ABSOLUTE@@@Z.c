/*
 * XREFs of ?Initialize@CLayoutFolder@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B14580
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 */

int __stdcall CLayoutFolder::Initialize(LPVOID *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CoTaskMemFree(this[9]);
  return SHILClone(this + 9, (unsigned __int16 *)a2, (int)this);
}
