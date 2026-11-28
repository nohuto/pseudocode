/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AAEXXZ @ 0x69C05721
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z @ 0x6992E5E0 (-ItemToListViewIndex@CListViewHost@@QAEHPAUIItem@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AAEXHII@Z @ 0x699682A1 (-_OnSelectionChange@CListViewHost@@AAEXHII@Z.c)
 *     ?ClearSelection@CSelectionManager@@QAEXXZ @ 0x69978745 (-ClearSelection@CSelectionManager@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetSelectedItemAt@CSelectionManager@@QAEJHPAPAUIItem@@@Z @ 0x69C02321 (-GetSelectedItemAt@CSelectionManager@@QAEJHPAPAUIItem@@@Z.c)
 */

void __thiscall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  int v2; // ecx
  int *v3; // ebx
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // eax
  struct IItem *v7[4]; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v2 = *((_DWORD *)this + 125);
  v3 = *(int **)(v2 + 8);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = 0;
  if ( v4 > 0 )
  {
    do
    {
      v7[0] = 0;
      v8 = 0;
      if ( CSelectionManager::GetSelectedItemAt(*((HDSA **)this + 125), v5, v7) >= 0 )
      {
        v6 = CListViewHost::ItemToListViewIndex(this, v7[0]);
        if ( v6 != -1 )
          CListViewHost::_OnSelectionChange(this, v6, 2u, 0);
      }
      v8 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
      ++v5;
    }
    while ( v5 < v4 );
    v2 = *((_DWORD *)this + 125);
  }
  CSelectionManager::ClearSelection((HDSA *)v2);
}
