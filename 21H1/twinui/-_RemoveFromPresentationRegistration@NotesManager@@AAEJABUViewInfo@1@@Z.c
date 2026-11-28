/*
 * XREFs of ?_RemoveFromPresentationRegistration@NotesManager@@AAEJABUViewInfo@1@@Z @ 0x102F73BA
 * Callers:
 *     ?_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F08F2 (-_CheckForClosingViewDestruction@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z @ 0x102F1C58 (-_DismissViewForFrame@NotesManager@@AAEJPAUIApplicationFrame@@@Z.c)
 *     ?_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F6BFB (-_OnViewDestroyed@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@ABV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x101DE501 (-find@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QAE?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@@Z @ 0x102FB8FC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Inte_ea_102FB8FC.c)
 */

void *__thiscall NotesManager::_RemoveFromPresentationRegistration(NotesManager *this, const struct ViewInfo *a2)
{
  int **v2; // edi
  void *v3; // ebx
  int *v4; // esi
  _DWORD **v5; // edi
  void *v6; // eax
  bool v7; // zf
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-30h]
  const char *v11; // [esp+4h] [ebp-2Ch]
  int v12; // [esp+8h] [ebp-28h]
  char v13[4]; // [esp+10h] [ebp-20h] BYREF
  int v14; // [esp+14h] [ebp-1Ch]
  _DWORD ***v15; // [esp+18h] [ebp-18h]
  int *v16; // [esp+1Ch] [ebp-14h] BYREF
  int v17[4]; // [esp+20h] [ebp-10h] BYREF
  void *retaddr; // [esp+34h] [ebp+4h]

  v2 = (int **)((char *)this + 192);
  v15 = (_DWORD ***)((char *)a2 + 8);
  v3 = 0;
  std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::find(
    (int *)this + 48,
    &v16,
    (_DWORD *)a2 + 2);
  v4 = v16;
  if ( v16 != *v2 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::erase(
      v13,
      v16);
    v14 = v4[6];
    v5 = *v15;
    v15 = (_DWORD ***)v4[7];
    v17[0] = 0;
    v17[3] = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    v6 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v5)(
                   **v5,
                   v5,
                   &_GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
                   v17);
    v3 = v6;
    v7 = v6 == 0;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v6,
        v10,
        v11,
        v12);
      v7 = v3 == 0;
    }
    if ( v7 )
    {
      v8 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD ***))(*(_DWORD *)v17[0] + 44))(
                     *(_DWORD *)(*(_DWORD *)v17[0] + 44),
                     v17[0],
                     v14,
                     v15);
      v3 = v8;
      if ( (int)v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v8,
          v10,
          v11,
          v12);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
  }
  return v3;
}
