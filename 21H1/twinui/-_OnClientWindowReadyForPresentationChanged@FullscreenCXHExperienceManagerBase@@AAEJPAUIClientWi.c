/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AAEJPAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x102FF970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f15bf0909ad0ecdf823db5ee918b392d___ @ 0x102FF2D9 (Windows--Internal--ComTaskPool--QueueTask__lambda_f15bf0909ad0ecdf823db5ee918b392d___.c)
 */

void *__thiscall FullscreenCXHExperienceManagerBase::_OnClientWindowReadyForPresentationChanged(
        FullscreenCXHExperienceManagerBase *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *a3)
{
  void *v4; // eax
  void *v5; // esi
  void *v7; // edi
  int v8; // edx
  int v9; // eax
  void *v10; // eax
  int v11; // ecx
  BOOL v12; // eax
  void *v13; // eax
  int v14; // ecx
  void *v15; // [esp+0h] [ebp-40h]
  const char *v16; // [esp+4h] [ebp-3Ch]
  const char *v17; // [esp+8h] [ebp-38h]
  _DWORD v18[3]; // [esp+10h] [ebp-30h] BYREF
  void (__stdcall *v19)(PSRWLOCK); // [esp+1Ch] [ebp-24h] BYREF
  char *v20; // [esp+20h] [ebp-20h] BYREF
  int v21; // [esp+24h] [ebp-1Ch] BYREF
  HWND hWnd; // [esp+28h] [ebp-18h] BYREF
  int v23; // [esp+2Ch] [ebp-14h] BYREF
  _BYTE v24[9]; // [esp+33h] [ebp-Dh] BYREF
  int v25; // [esp+3Ch] [ebp-4h]
  void *retaddr; // [esp+44h] [ebp+4h]

  v4 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *, _BYTE *))(*(_DWORD *)a3 + 24))(
                 *(_DWORD *)(*(_DWORD *)a3 + 24),
                 a3,
                 v24);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      218,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      v4,
      (unsigned int)v15,
      v16,
      (int)v17);
    return v5;
  }
  if ( !v24[0] )
    return 0;
  v23 = 0;
  v25 = 0;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease(&v23);
  v7 = (void *)(**(int (__thiscall ***)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, GUID *, int *))a2)(
                 **(_DWORD **)a2,
                 a2,
                 &_GUID_6d043cea_6cdf_43a3_b9d0_d755297c11d2,
                 &v23);
  if ( (int)v7 >= 0 )
  {
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v23 + 12))(
                   *(_DWORD *)(*(_DWORD *)v23 + 12),
                   v23,
                   0);
    if ( (int)v7 < 0 )
    {
      v8 = 225;
      goto LABEL_8;
    }
    v10 = (void *)(*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, HWND *))(*(_DWORD *)a2 + 24))(
                    *(_DWORD *)(*(_DWORD *)a2 + 24),
                    a2,
                    &hWnd);
    if ( (int)v10 >= 0 )
    {
      if ( !SetPropW(hWnd, L"IHM_AutoInvokeKeyboard", HANDLE_FLAG_INHERIT) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v15,
          (unsigned int)v16,
          v17);
      v12 = SetPropW(hWnd, L"AllowConsentToStealFocus", HANDLE_FLAG_INHERIT);
      v11 = (int)retaddr;
      if ( !v12 )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v15,
          (unsigned int)v16,
          v17);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v10,
        (unsigned int)v15,
        v16,
        (int)v17);
    }
    if ( !*((_DWORD *)this + 33) )
    {
      v18[0] = this;
      v18[1] = (char *)this + 140;
      v18[2] = hWnd;
      Windows::Internal::ComTaskPool::QueueTask__lambda_f15bf0909ad0ecdf823db5ee918b392d___(v11, v18);
    }
    v21 = 0;
    LOBYTE(v25) = 1;
    AcquireSRWLockShared((PSRWLOCK)this + 20);
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v21, (int *)this + 21);
    if ( this != (FullscreenCXHExperienceManagerBase *)-80 )
    {
      v20 = (char *)this + 80;
      v19 = ReleaseSRWLockShared;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v19, &v20);
    }
    if ( v21 )
    {
      v13 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v21 + 12))(*(_DWORD *)(*(_DWORD *)v21 + 12), v21);
      if ( (int)v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
          v13,
          (unsigned int)v15,
          v16,
          (int)v17);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    v25 = -1;
    v14 = v23;
    if ( v23 )
    {
      v23 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 8))(*(_DWORD *)(*(_DWORD *)v14 + 8), v14);
    }
    return 0;
  }
  v8 = 224;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    v8,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    v7,
    (unsigned int)v15,
    v16,
    (int)v17);
  v25 = -1;
  v9 = v23;
  if ( v23 )
  {
    v23 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  return v7;
}
