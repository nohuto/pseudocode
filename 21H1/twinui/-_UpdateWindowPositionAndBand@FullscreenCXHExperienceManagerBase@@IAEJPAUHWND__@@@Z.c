/*
 * XREFs of ?_UpdateWindowPositionAndBand@FullscreenCXHExperienceManagerBase@@IAEJPAUHWND__@@@Z @ 0x1030003A
 * Callers:
 *     ?_ToggleDebuggingMode@OOBEExperienceManager@@AAEJ_N@Z @ 0x102FE727 (-_ToggleDebuggingMode@OOBEExperienceManager@@AAEJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101EE592 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UINtUserViewWrapp.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x102CB2F7 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 */

void *__thiscall FullscreenCXHExperienceManagerBase::_UpdateWindowPositionAndBand(
        FullscreenCXHExperienceManagerBase *this,
        HWND hWndInsertAfter)
{
  char *v3; // esi
  int v4; // esi
  int v5; // ebx
  int v6; // eax
  void *v7; // eax
  void *LastError; // edi
  int v9; // edx
  void *v11; // [esp+0h] [ebp-34h]
  const char *v12; // [esp+4h] [ebp-30h]
  const char *v13; // [esp+8h] [ebp-2Ch]
  HWND hWnd; // [esp+10h] [ebp-24h] BYREF
  FullscreenCXHExperienceManagerBase *v15; // [esp+14h] [ebp-20h]
  void (__stdcall *v16)(PSRWLOCK); // [esp+18h] [ebp-1Ch] BYREF
  char *v17; // [esp+1Ch] [ebp-18h] BYREF
  int v18; // [esp+20h] [ebp-14h] BYREF
  int v19[3]; // [esp+24h] [ebp-10h] BYREF
  int v20; // [esp+30h] [ebp-4h]
  int retaddr; // [esp+38h] [ebp+4h]

  v15 = this;
  v19[0] = 0;
  v20 = 0;
  v3 = (char *)this + 96;
  AcquireSRWLockShared((PSRWLOCK)this + 24);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(v19, (int *)this + 25);
  if ( v3 )
  {
    v17 = v3;
    v16 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v16, &v17);
  }
  v4 = v19[0];
  v5 = *(_DWORD *)v19[0];
  v6 = (*(int (__thiscall **)(FullscreenCXHExperienceManagerBase *))(*(_DWORD *)this + 20))(v15);
  v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int))(v5 + 20))(*(_DWORD *)(v5 + 20), v4, v6);
  LastError = v7;
  if ( (int)v7 >= 0 )
  {
    v18 = 0;
    LOBYTE(v20) = 1;
    LastError = (void *)Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
                          v19,
                          &v18);
    if ( (int)LastError >= 0 )
    {
      LastError = (void *)(*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v18 + 24))(
                            *(_DWORD *)(*(_DWORD *)v18 + 24),
                            v18,
                            &hWnd);
      if ( (int)LastError >= 0 )
      {
        if ( SetWindowPos(hWnd, hWndInsertAfter, 0, 0, 0, 0, 3u) )
        {
          LastError = 0;
          goto LABEL_14;
        }
        LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperien"
                                                        "cemanagerbase.cpp",
                              v11,
                              (unsigned int)v12,
                              v13);
LABEL_12:
        v4 = v19[0];
LABEL_14:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v18);
        goto LABEL_15;
      }
      v9 = 386;
    }
    else
    {
      v9 = 383;
    }
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      LastError,
      (unsigned int)v11,
      v12,
      (int)v13);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    380,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    v7,
    (unsigned int)v11,
    v12,
    (int)v13);
  v4 = v19[0];
LABEL_15:
  v20 = -1;
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  return LastError;
}
