/*
 * XREFs of ?GetIDList@CListViewHost@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044D060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::GetIDList(const struct _ITEMIDLIST_RELATIVE **this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  return SHILClone(this[97], a2);
}
