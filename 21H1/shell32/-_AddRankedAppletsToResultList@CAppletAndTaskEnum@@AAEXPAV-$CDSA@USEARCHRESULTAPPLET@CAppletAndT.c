/*
 * XREFs of ?_AddRankedAppletsToResultList@CAppletAndTaskEnum@@AAEXPAV?$CDSA@USEARCHRESULTAPPLET@CAppletAndTaskEnum@@@@@Z @ 0x69B83E09
 * Callers:
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ @ 0x69B840DF (-_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AAEJXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

struct _DSA *__thiscall CAppletAndTaskEnum::_AddRankedAppletsToResultList(HDSA *this, struct _DSA **a2)
{
  int i; // esi
  struct _DSA *result; // eax
  int v5; // ecx
  _DWORD *ItemPtr; // eax
  int v7; // ecx
  char pitem[4]; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h]

  for ( i = 0; ; ++i )
  {
    result = *a2;
    v5 = *a2 ? *(_DWORD *)result : 0;
    if ( i >= v5 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(result, i);
    pitem[0] = 1;
    v9 = ItemPtr[130];
    CDSA_Base<_tagpropertykey>::AppendItem(this + 10, pitem, v7);
  }
  return result;
}
