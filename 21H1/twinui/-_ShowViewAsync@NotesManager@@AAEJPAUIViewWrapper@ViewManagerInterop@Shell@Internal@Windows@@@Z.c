/*
 * XREFs of ?_ShowViewAsync@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9E03
 * Callers:
 *     ?ShowNote@NotesManager@@EAGJI@Z @ 0x102E5140 (-ShowNote@NotesManager@@EAGJI@Z.c)
 *     ?_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F5175 (-_HandleViewCreated@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ?_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F9845 (-_ShowView@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 *     ?_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102FB5E3 (-_WaitForWindowReadyForPresentation@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

void *__thiscall NotesManager::_ShowViewAsync(
        NotesManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  void *v3; // eax
  void *v4; // esi
  int v5; // edx
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // [esp+10h] [ebp-18h] BYREF
  int v11; // [esp+14h] [ebp-14h] BYREF
  char v12[9]; // [esp+1Bh] [ebp-Dh] BYREF
  int v13; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v3 = (void *)NotesManager::_WaitForWindowReadyForPresentation(this, a2);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    v10 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    v13 = 1;
    v11 = 0;
    v12[0] = 1;
    if ( Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           &v10,
           &v11) < 0
      || (v4 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v11 + 36))(
                         *(_DWORD *)(*(_DWORD *)v11 + 36),
                         v11,
                         v12),
          (int)v4 >= 0) )
    {
      if ( !v12[0] || (v4 = (void *)NotesManager::_ShowView((int **)this, (int **)a2), (int)v4 >= 0) )
      {
        v4 = 0;
        goto LABEL_11;
      }
      v5 = 3669;
    }
    else
    {
      v5 = 3664;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v4,
      v7,
      v8,
      v9);
LABEL_11:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v10);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    3657,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    v3,
    v7,
    v8,
    v9);
  return v4;
}
