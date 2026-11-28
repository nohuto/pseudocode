/*
 * XREFs of ?_FindViewInfoByToken@ModalWindowExperienceManager@@AAEJABUEventRegistrationToken@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D209D
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x102CC0B0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@PAUI.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102CF600 (-ShowExperience@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@@Z @ 0x102D0E20 (-UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UAGJUEventRegistrationToken@@.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x102D2B0E (-_OnViewCreated@ModalWindowExperienceManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@AB_J@Z @ 0x10277A2D (-lower_bound@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-.c)
 */

int __thiscall ModalWindowExperienceManager::_FindViewInfoByToken(char *this, _DWORD *a2, _DWORD *a3)
{
  const char **v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v3 = (const char **)(this + 216);
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::lower_bound(
    (int *)this + 54,
    (int *)&v6,
    a2);
  if ( v6 == *v3 )
  {
    wil::details::in1diag3::Return_Hr(
      2024,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (void *)0x80070490,
      v5,
      v6,
      savedregs);
    return -2147023728;
  }
  else
  {
    std::shared_ptr<NotesManager::ViewInfo>::operator=(a3, (int *)v6 + 4);
    return 0;
  }
}
