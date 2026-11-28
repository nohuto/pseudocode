/*
 * XREFs of ?_FindViewInfoByView@ModalWindowExperienceManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x102D20EE
 * Callers:
 *     ?ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@IPAUIModalExperienceDefaultOptions@ModalExperience@456@@Z @ 0x102CF410 (-ShowDependentView@ModalWindowExperienceManager@@UAGJPAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102D2800 (-_OnClientWindowReadyForPresentationChanged@ModalWindowExperienceManager@@AAEJPAUIClientWindowSt.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z @ 0x101B7816 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ?_FindViewPosition@ModalWindowExperienceManager@@AAE?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@PBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102D213D (-_FindViewPosition@ModalWindowExperienceManager@@AAE-AV-$_List_iterator@V-$_List_val@U-$_List_si.c)
 */

int __thiscall ModalWindowExperienceManager::_FindViewInfoByView(const char **this, int a2, _DWORD *a3)
{
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h] BYREF
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  ModalWindowExperienceManager::_FindViewPosition(&v6, a2);
  if ( v6 == this[54] )
  {
    wil::details::in1diag3::Return_Hr(
      2033,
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
