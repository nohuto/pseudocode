/*
 * XREFs of ?EvaluateAppForGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101D9CF5
 * Callers:
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x100B333A (-ApplicationChangedTask@BroadcastDVRComponent@@AAEXPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@.c)
 *     ?OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x101DBD66 (-OnApplicationViewChangedGameMode@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC (-IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z @ 0x101D7E99 (--$_Sort@PAVString@Internal@Windows@@H@std@@YGXPAVString@Internal@Windows@@0H@Z.c)
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101D8D71 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV-$vector@U-$pair@KVString@Int.c)
 *     ?GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_MODE_RESOURCE_REQUEST@@@Z @ 0x101DA4D8 (-GetGameModeRequest@BroadcastDVRComponent@@AAEXW4GameModeReason@@PAUGameConfigInfo@@PAU_RM_GAME_.c)
 *     ?GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101DA907 (-GetNonServiceProcessListAndIds@BroadcastDVRComponent@@AAEXAAV-$vector@U-$pair@KVString@Internal.c)
 *     ?GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@AAV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@3@@Z @ 0x101DAB28 (-GetSortedUniqueProcessList@BroadcastDVRComponent@@AAEXABV-$vector@U-$pair@KVString@Internal@Win.c)
 *     ?IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z @ 0x101DAEF1 (-IsGameModeGame@BroadcastDVRComponent@@AAE_NPAUGameConfigInfo@@PAW4GameModeReason@@@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@AAV23@@Z @ 0x101DCB47 (-RemoveKnownProcessesFromProcessList@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@Win.c)
 *     ?TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD510 (-TelemetryLogProcessesLaunchedAfterGame@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@.c)
 *     ?TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AAEXABV?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@@Z @ 0x101DD629 (-TelemetryLogProcessesLaunchedWithGame@BroadcastDVRComponent@@AAEXABV-$vector@VString@Internal@W.c)
 *     ?_Tidy@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXXZ @ 0x101DE027 (-_Tidy@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Internal@.c)
 *     ?_Tidy@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@IAEXXZ @ 0x101DE07A (-_Tidy@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@IAE.c)
 *     ?erase@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAE?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VString@Internal@Windows@@@std@@@std@@@2@0@Z @ 0x101DE3E3 (-erase@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@@QAE.c)
 *     ?push_back@?$vector@VString@Internal@Windows@@V?$allocator@VString@Internal@Windows@@@std@@@std@@QAEX$$QAVString@Internal@Windows@@@Z @ 0x101DE5BF (-push_back@-$vector@VString@Internal@Windows@@V-$allocator@VString@Internal@Windows@@@std@@@std@.c)
 */

void __thiscall BroadcastDVRComponent::EvaluateAppForGameMode(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        struct BroadcastDVRActiveAppInfo *a3)
{
  BroadcastDVRComponent *v4; // ecx
  HWND v5; // esi
  struct IApplicationView *v6; // edi
  void *IsExpandedResources; // eax
  BroadcastDVRComponent *v8; // ecx
  HWND v9; // eax
  HWND v10; // edx
  HWND v11; // ecx
  HWND v12; // edi
  HANDLE v13; // esi
  const WCHAR *FileNameW; // eax
  HANDLE *v15; // edx
  BOOL (__stdcall **v16)(HANDLE); // ecx
  int LargestValidResourceRequest; // eax
  int v18; // edi
  BroadcastDVRComponent *v19; // edi
  int v20; // eax
  void *v21; // eax
  struct IApplicationView *v22; // eax
  BOOL (__stdcall *v23)(HANDLE); // ecx
  HSTRING *v24; // edi
  const unsigned __int16 *v25; // [esp+0h] [ebp-2CCh]
  const unsigned __int16 *v26; // [esp+0h] [ebp-2CCh]
  void *v27; // [esp+0h] [ebp-2CCh]
  unsigned int *v28; // [esp+4h] [ebp-2C8h]
  unsigned int *v29; // [esp+4h] [ebp-2C8h]
  const char *v30; // [esp+4h] [ebp-2C8h]
  const char *v31; // [esp+8h] [ebp-2C4h]
  char v32[4]; // [esp+10h] [ebp-2BCh] BYREF
  BOOL (__stdcall *v33)(HANDLE); // [esp+14h] [ebp-2B8h] BYREF
  HANDLE v34; // [esp+18h] [ebp-2B4h] BYREF
  HANDLE v35; // [esp+1Ch] [ebp-2B0h] BYREF
  BroadcastDVRComponent *v36; // [esp+20h] [ebp-2ACh]
  BOOL (__stdcall *v37)(HANDLE); // [esp+24h] [ebp-2A8h] BYREF
  HANDLE v38; // [esp+28h] [ebp-2A4h] BYREF
  BOOL (__stdcall *v39)(HANDLE); // [esp+2Ch] [ebp-2A0h] BYREF
  _DWORD v40[3]; // [esp+30h] [ebp-29Ch] BYREF
  HWND v41; // [esp+3Ch] [ebp-290h]
  _DWORD v42[3]; // [esp+40h] [ebp-28Ch] BYREF
  struct GameConfigInfo *v43[3]; // [esp+4Ch] [ebp-280h] BYREF
  struct GameConfigInfo *v44; // [esp+58h] [ebp-274h]
  HWND v45; // [esp+5Ch] [ebp-270h] BYREF
  HWND v46; // [esp+60h] [ebp-26Ch]
  int v47; // [esp+64h] [ebp-268h]
  BOOL (__stdcall *v48)(HANDLE); // [esp+68h] [ebp-264h] BYREF
  HWND v49; // [esp+6Ch] [ebp-260h]
  int pvData; // [esp+70h] [ebp-25Ch] BYREF
  int v51; // [esp+74h] [ebp-258h] BYREF
  struct IApplicationView *v52; // [esp+78h] [ebp-254h] BYREF
  DWORD dwProcessId; // [esp+7Ch] [ebp-250h] BYREF
  struct IApplicationView *v54; // [esp+80h] [ebp-24Ch] BYREF
  bool v55[41]; // [esp+87h] [ebp-245h] BYREF
  WCHAR Filename[268]; // [esp+B0h] [ebp-21Ch] BYREF
  int v57; // [esp+2C8h] [ebp-4h]
  BroadcastDVRComponent *retaddr; // [esp+2D0h] [ebp+4h]

  v36 = this;
  v54 = a2;
  pvData = 0;
  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&stru_1007A41C,
         &pvData,
         v25,
         v28) >= 0
    && !pvData
    || SHRegGetDWORD(
         L"Software\\Microsoft\\GameBar",
         HKEY_CURRENT_USER,
         (const WCHAR *)&stru_1007A4BC,
         &pvData,
         v26,
         v29) >= 0
    && !pvData )
  {
    return;
  }
  dwProcessId = 0;
  v55[0] = 0;
  v44 = (struct BroadcastDVRActiveAppInfo *)((char *)a3 + 8);
  v5 = *(HWND *)a3;
  v49 = (HWND)*((_DWORD *)a3 + 1);
  v6 = v54;
  IsExpandedResources = (void *)BroadcastDVRComponent::IsExpandedResources(v4, v54, v55);
  if ( IsExpandedResources != (void *)-2147023728 && IsExpandedResources != (void *)-2147024444 )
  {
    v8 = retaddr;
    if ( (int)IsExpandedResources < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        IsExpandedResources,
        (unsigned int)v27,
        v30,
        (int)v31);
  }
  LOBYTE(v8) = v55[0];
  v54 = v55[0] ? (struct IApplicationView *)5 : 0;
  if ( !v55[0] && !BroadcastDVRComponent::IsGameModeGame(v8, v44, (enum GameModeReason *)&v54) )
    return;
  if ( !v5 )
    v5 = v49;
  GetWindowThreadProcessId(v5, &dwProcessId);
  if ( !dwProcessId )
    return;
  if ( dwProcessId == *((_DWORD *)this + 76) )
  {
    v57 = 1;
    memset(v43, 0, sizeof(v43));
    BroadcastDVRComponent::GetNonServiceProcessListAndIds(this, v43);
    BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(this, dwProcessId, v43);
    v45 = 0;
    v46 = 0;
    v47 = 0;
    LOBYTE(v57) = 2;
    BroadcastDVRComponent::GetSortedUniqueProcessList(v43, &v45);
    BroadcastDVRComponent::RemoveKnownProcessesFromProcessList((char *)this + 212, &v45);
    BroadcastDVRComponent::TelemetryLogProcessesLaunchedAfterGame(&v45);
    v9 = v46;
    v10 = v46;
    v49 = v46;
    v11 = v45;
    v12 = v45;
    v41 = v45;
    while ( v12 != v10 )
    {
      std::vector<Windows::Internal::String>::push_back(v12++);
      v41 = v12;
      v9 = v46;
      v11 = v45;
      v10 = v49;
    }
    std::vector<Windows::Internal::String>::erase(v32, v11, v9);
    std::_Sort<Windows::Internal::String *,int>(
      *((_DWORD *)this + 53),
      *((HSTRING **)this + 54),
      (*((_DWORD *)this + 54) - *((_DWORD *)this + 53)) >> 2);
    LOBYTE(v57) = 1;
    std::vector<Windows::Internal::String>::_Tidy(&v45);
    LOBYTE(v57) = 0;
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(v43);
    v57 = -1;
    return;
  }
  v57 = 5;
  v13 = OpenProcess(0x1000u, 0, dwProcessId);
  v40[2] = v13;
  v40[1] = 0;
  LOBYTE(v57) = 5;
  if ( v13 )
  {
    v51 = 0;
    LOBYTE(v57) = 8;
    v52 = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v52);
    LOBYTE(v57) = 9;
    if ( v6 )
    {
      if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v52, &v51) >= 0 )
      {
        if ( K32GetModuleFileNameExW(v13, 0, Filename, 0x104u) )
        {
          FileNameW = PathFindFileNameW(Filename);
          if ( CompareStringOrdinal(FileNameW, -1, L"applicationframehost.exe", -1, 1) == 2 )
          {
            LOBYTE(v57) = 8;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
            LOBYTE(v57) = 5;
            Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
            v57 = 10;
            if ( v13 == (HANDLE)-1 )
              return;
            v40[0] = v13;
            v39 = CloseHandle;
            v15 = (HANDLE *)v40;
            v16 = &v39;
            goto LABEL_47;
          }
        }
      }
    }
    memset(&v55[1], 0, 0x28u);
    RmGameModeInitializeResourceRequest(&v55[1]);
    LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&v55[1]);
    v18 = LargestValidResourceRequest;
    if ( (((unsigned int)&_ImageBase | LargestValidResourceRequest) & 0x80000000) != 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (void *)((unsigned int)&_ImageBase | LargestValidResourceRequest),
        (unsigned int)v27,
        v30,
        (int)v31);
    if ( v18 < 0 )
    {
      LOBYTE(v57) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
      LOBYTE(v57) = 5;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
      v57 = 11;
      if ( v13 == (HANDLE)-1 )
        return;
      v38 = v13;
      v37 = CloseHandle;
      v15 = &v38;
      v16 = &v37;
      goto LABEL_47;
    }
    v19 = v36;
    BroadcastDVRComponent::GetGameModeRequest(v36, v54, v44, &v55[1]);
    v20 = RmGameModeRegisterProcess(v13, &v55[1], 0);
    if ( v20 < 0 )
    {
      if ( v20 != -1073740008 )
      {
        v21 = (void *)((unsigned int)&_ImageBase | v20);
        if ( (int)v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            v21,
            (unsigned int)v27,
            v30,
            (int)v31);
      }
      LOBYTE(v57) = 8;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
      LOBYTE(v57) = 5;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
      v57 = 12;
      if ( v13 != (HANDLE)-1 )
      {
        v35 = v13;
        v48 = CloseHandle;
        v15 = &v35;
        v16 = &v48;
LABEL_47:
        wistd::invoke<int (__stdcall *)(void *),void * &>(v16, v15);
        return;
      }
      return;
    }
    *((_DWORD *)v36 + 76) = dwProcessId;
    memset(v42, 0, sizeof(v42));
    LOBYTE(v57) = 13;
    BroadcastDVRComponent::GetNonServiceProcessListAndIds(v19, v42);
    BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess(v19, dwProcessId, v42);
    v22 = (BroadcastDVRComponent *)((char *)v19 + 212);
    v54 = (BroadcastDVRComponent *)((char *)v19 + 212);
    v23 = (BOOL (__stdcall *)(HANDLE))*((_DWORD *)v19 + 54);
    v48 = v23;
    v24 = (HSTRING *)*((_DWORD *)v19 + 53);
    if ( v24 != (HSTRING *)v23 )
    {
      do
      {
        if ( *v24 )
        {
          WindowsDeleteString(*v24);
          v23 = v48;
        }
        ++v24;
      }
      while ( v24 != (HSTRING *)v23 );
      v22 = v54;
      v24 = *(HSTRING **)v54;
    }
    *((_DWORD *)v22 + 1) = v24;
    BroadcastDVRComponent::GetSortedUniqueProcessList(v42, v22);
    BroadcastDVRComponent::TelemetryLogProcessesLaunchedWithGame(v54);
    LOBYTE(v57) = 9;
    std::vector<std::pair<unsigned long,Windows::Internal::String>>::_Tidy(v42);
    LOBYTE(v57) = 8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v52);
    LOBYTE(v57) = 5;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v51);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v27,
      (unsigned int)v30,
      v31);
  }
  v57 = 14;
  if ( v13 && v13 != (HANDLE)-1 )
  {
    v34 = v13;
    v33 = CloseHandle;
    v15 = &v34;
    v16 = &v33;
    goto LABEL_47;
  }
}
