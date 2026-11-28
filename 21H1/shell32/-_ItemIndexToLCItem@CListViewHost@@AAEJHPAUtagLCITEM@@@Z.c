/*
 * XREFs of ?_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z @ 0x69C053D4
 * Callers:
 *     ?GetInsertMark@CListViewHost@@UAGJPAUtagLCITEM@@@Z @ 0x69C01E10 (-GetInsertMark@CListViewHost@@UAGJPAUtagLCITEM@@@Z.c)
 *     ?HitTestItem@CListViewHost@@UAGJPBUtagPOINT@@HPAUtagLCITEM@@@Z @ 0x69C02780 (-HitTestItem@CListViewHost@@UAGJPBUtagPOINT@@HPAUtagLCITEM@@@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UAGJHPBG@Z @ 0x69C02D80 (-OnInvokeVerb@CListViewHost@@UAGJHPBG@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z @ 0x6992E097 (-_GetItem@CListViewHost@@AAEJIPAPAUIItem@@@Z.c)
 */

int __thiscall CListViewHost::_ItemIndexToLCItem(CListViewHost *this, struct IItem *a2, struct IItem **a3)
{
  int result; // eax

  *a3 = 0;
  a3[1] = (struct IItem *)-1;
  result = CListViewHost::_GetItem(this, (unsigned int)a2, a3);
  if ( result >= 0 )
    a3[1] = a2;
  return result;
}
