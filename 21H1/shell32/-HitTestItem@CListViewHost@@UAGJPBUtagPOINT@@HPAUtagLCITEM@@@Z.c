/*
 * XREFs of ?HitTestItem@CListViewHost@@UAGJPBUtagPOINT@@HPAUtagLCITEM@@@Z @ 0x69C02780
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestItem@CListViewHost@@AAEHPBUtagPOINT@@H@Z @ 0x69C05104 (-_HitTestItem@CListViewHost@@AAEHPBUtagPOINT@@H@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z @ 0x69C053D4 (-_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z.c)
 */

int __stdcall CListViewHost::HitTestItem(CListViewHost *this, const struct tagPOINT *a2, int a3, struct tagLCITEM *a4)
{
  int v4; // esi
  unsigned int v5; // eax

  v4 = -2147467259;
  *(_DWORD *)a4 = 0;
  *((_DWORD *)a4 + 1) = -1;
  v5 = CListViewHost::_HitTestItem((CListViewHost *)((char *)this - 36), a2, a3);
  if ( v5 != -1 )
    return CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 36), v5, a4);
  return v4;
}
