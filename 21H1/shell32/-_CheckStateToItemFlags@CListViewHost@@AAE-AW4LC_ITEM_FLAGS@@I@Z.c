/*
 * XREFs of ?_CheckStateToItemFlags@CListViewHost@@AAE?AW4LC_ITEM_FLAGS@@I@Z @ 0x69C03F8D
 * Callers:
 *     ?_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z @ 0x69C0567C (-_OnCheckStateChange@CListViewHost@@AAEXHPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::_CheckStateToItemFlags(int a1)
{
  int v1; // ecx

  v1 = 0;
  if ( a1 == 2 )
    return 8;
  if ( a1 == 3 )
    return 16;
  return v1;
}
