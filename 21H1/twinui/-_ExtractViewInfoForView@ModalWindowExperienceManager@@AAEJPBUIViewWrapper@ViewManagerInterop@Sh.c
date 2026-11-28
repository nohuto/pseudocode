/*
 * XREFs of ?_ExtractViewInfoForView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D1FE7
 * Callers:
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D1D32 (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerIn.c)
 * Callees:
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z @ 0x100AB1E2 (--4-$shared_ptr@UViewInfoAuto@@@std@@QAEAAV01@$$QAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D213D (-_FindViewPosition@ModalWindowExperienceManager@@AAE-AV-$_List_iterator@V-$_List_val@U-$_List_si.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x102D6262 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compar_ea_102D6262.c)
 */

int __thiscall ModalWindowExperienceManager::_ExtractViewInfoForView(_DWORD *this, int a2, _DWORD *a3)
{
  _DWORD *v4; // edi
  int v5; // esi
  unsigned int v7; // [esp+0h] [ebp-10h]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h] BYREF
  int v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  ModalWindowExperienceManager::_FindViewPosition(&v10, a2);
  v4 = this + 54;
  v5 = v10;
  if ( v10 == *v4 )
  {
    wil::details::in1diag3::Return_Hr(
      2069,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)0x80070490,
      v7,
      v8,
      v9);
    return -2147023728;
  }
  else
  {
    std::shared_ptr<ViewInfoAuto>::operator=(a3, (int *)(v10 + 16));
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
      &v9,
      v5);
    return 0;
  }
}
