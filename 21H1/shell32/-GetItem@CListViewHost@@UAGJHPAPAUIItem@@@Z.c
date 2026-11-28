/*
 * XREFs of ?GetItem@CListViewHost@@UAGJHPAPAUIItem@@@Z @ 0x69977B90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 */

int __stdcall CListViewHost::GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  return CListViewHost::_GetItem((CListViewHost *)((char *)this - 36), a2, a3);
}
