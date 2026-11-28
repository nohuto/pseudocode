/*
 * XREFs of ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4ebbef6d64ff076d74e2be1c1bc670f8___::Run @ 0x101DCBF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4ebbef6d64ff076d74e2be1c1bc670f8___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z @ 0x100A8C5E (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QAEAAV01@ABV01@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QAEAAV01@XZ @ 0x100AAFF7 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$ComPtr@UIA.c)
 *     ??0GameConfigInfo@@QAE@XZ @ 0x100B77BE (--0GameConfigInfo@@QAE@XZ.c)
 *     ?CopyTo@GameConfigInfo@@QAEJPAU1@@Z @ 0x100B77DB (-CopyTo@GameConfigInfo@@QAEJPAU1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAP.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveApp.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x101DDE07 (-_Log_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void __thiscall BroadcastDVRComponent::OnGameModeEnableChangeTask(BroadcastDVRComponent *this, HWND hWnd, bool a3)
{
  struct IApplicationView *v4; // esi
  struct BroadcastDVRActiveAppInfo *v5; // ebx
  volatile signed __int32 *v6; // eax
  HWND v7; // edx
  int v8; // esi
  struct GameConfigInfo *v9; // ecx
  void *v10; // eax
  HANDLE v11; // eax
  HANDLE v12; // esi
  void *v13; // eax
  HSTRING *v14; // eax
  HSTRING *v15; // ebx
  void *v16; // [esp+0h] [ebp-74h]
  const char *v17; // [esp+4h] [ebp-70h]
  const char *v18; // [esp+8h] [ebp-6Ch]
  _BYTE v19[32]; // [esp+10h] [ebp-64h] BYREF
  HSTRING string; // [esp+30h] [ebp-44h]
  struct BroadcastDVRActiveAppInfo *v21; // [esp+38h] [ebp-3Ch] BYREF
  std::_Ref_count_base *v22; // [esp+3Ch] [ebp-38h]
  HWND v23; // [esp+40h] [ebp-34h] BYREF
  HWND v24; // [esp+44h] [ebp-30h] BYREF
  BOOL (__stdcall *v25)(HANDLE); // [esp+48h] [ebp-2Ch] BYREF
  HANDLE v26; // [esp+4Ch] [ebp-28h] BYREF
  HSTRING *v27; // [esp+50h] [ebp-24h]
  HANDLE v28; // [esp+54h] [ebp-20h]
  DWORD dwProcessId; // [esp+58h] [ebp-1Ch] BYREF
  int v30; // [esp+5Ch] [ebp-18h] BYREF
  struct IApplicationView *v31; // [esp+60h] [ebp-14h] BYREF
  bool v32; // [esp+67h] [ebp-Dh] BYREF
  int v33; // [esp+70h] [ebp-4h]
  void *retaddr; // [esp+78h] [ebp+4h]

  v4 = (struct IApplicationView *)*((_DWORD *)this + 47);
  v31 = v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v31);
  v33 = 0;
  v5 = (struct BroadcastDVRActiveAppInfo *)*((_DWORD *)this + 48);
  v21 = 0;
  v22 = 0;
  v6 = (volatile signed __int32 *)*((_DWORD *)this + 49);
  if ( v6 )
    _InterlockedIncrement(v6 + 1);
  v22 = (std::_Ref_count_base *)v6;
  v21 = v5;
  LOBYTE(v33) = 1;
  if ( v5 && *((_BYTE *)v5 + 8) && ((v7 = hWnd, *(HWND *)v5 == hWnd) || *((HWND *)v5 + 1) == hWnd) )
  {
LABEL_12:
    *((_DWORD *)v5 + 4) = 2 * a3 + 1;
    if ( a3 )
    {
      GameConfigInfo::GameConfigInfo((GameConfigInfo *)v19);
      LOBYTE(v33) = 2;
      v32 = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(this, v4, v9, &v32, &v23, &v24);
      v10 = (void *)GameConfigInfo::CopyTo((GameConfigInfo *)v19, (struct BroadcastDVRActiveAppInfo *)((char *)v5 + 8));
      if ( (int)v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v10,
          (unsigned int)v16,
          v17,
          (int)v18);
      BroadcastDVRComponent::EvaluateAppForGameMode(this, v31, v21);
      LOBYTE(v33) = 3;
      if ( string )
        WindowsDeleteString(string);
    }
    else
    {
      GetWindowThreadProcessId(v7, &dwProcessId);
      if ( !dwProcessId )
        goto LABEL_33;
      v28 = 0;
      LOBYTE(v33) = 5;
      v11 = OpenProcess(0x1000u, 0, dwProcessId);
      v12 = v11;
      v28 = v11;
      v27 = 0;
      LOBYTE(v33) = 5;
      if ( v11 )
      {
        v13 = (void *)RmGameModeDisableForRegisteredProcess(v11);
        if ( (int)v13 >= 0 && (v13 = (void *)RmGameModeUnregisterProcess(v12), (int)v13 >= 0) )
        {
          *((_DWORD *)this + 76) = 0;
          v14 = (HSTRING *)*((_DWORD *)this + 54);
          v15 = (HSTRING *)*((_DWORD *)this + 53);
          v27 = v14;
          if ( v15 != v14 )
          {
            do
            {
              if ( *v15 )
              {
                WindowsDeleteString(*v15);
                v14 = v27;
              }
              ++v15;
            }
            while ( v15 != v14 );
            v15 = (HSTRING *)*((_DWORD *)this + 53);
          }
          *((_DWORD *)this + 54) = v15;
        }
        else
        {
          wil::details::in1diag3::_Log_NtStatus(
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v13,
            (unsigned int)v16,
            v17,
            (int)v18);
        }
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v16,
          (unsigned int)v17,
          v18);
      }
      LOBYTE(v33) = 8;
      if ( v12 && v12 != (HANDLE)-1 )
      {
        v26 = v12;
        v25 = CloseHandle;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v25, &v26);
      }
    }
    LOBYTE(v33) = 1;
  }
  else
  {
    v8 = **((_DWORD **)this + 42);
    v30 = v8;
    while ( v8 != *((_DWORD *)this + 42) )
    {
      std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v21, (int *)(v8 + 20));
      v5 = v21;
      if ( *(HWND *)v21 == hWnd )
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)&v31, (int *)(v8 + 16));
        v4 = v31;
        v7 = hWnd;
        goto LABEL_12;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v30);
      v8 = v30;
    }
  }
LABEL_33:
  LOBYTE(v33) = 0;
  if ( v22 )
    std::_Ref_count_base::_Decref(v22);
  v33 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
}
