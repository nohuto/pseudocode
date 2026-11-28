/*
 * XREFs of ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AAEXPAUIApplicationView@@PAUGameConfigInfo@@PA_NPAPAUHWND__@@3@Z @ 0x100B8572
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x100BA3D0 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AAEXPAUIApplicationView@@W4APPLICATION_VIEW.c)
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z @ 0x10124F51 (-RefreshGameListsTask@BroadcastDVRComponent@@AAEX_N@Z.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z @ 0x101DC0E6 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AAEXPAUHWND__@@_N@Z.c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x101DC32F (-OnMessageTask@BroadcastDVRComponent@@AAEXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z @ 0x101DC5FD (-OnShellHookMessageTask@BroadcastDVRComponent@@AAEXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z @ 0x101DC876 (-ProcessCommandTask@BroadcastDVRComponent@@AAEXW4_BCASTDVR_COMMAND@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z @ 0x100AA080 (-IsGameFromAppId@IsGameManager@@UAGJPBGPAUGameConfigInfo@@@Z.c)
 *     ?IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z @ 0x100AF7CC (-IsExpandedResources@BroadcastDVRComponent@@AAEJPAUIApplicationView@@PA_N@Z.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x100B1C17 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$C.c)
 *     ?IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z @ 0x100B7530 (-IsWin32GameFromHwnd@IsGameManager@@UAGJPAUHWND__@@PAUGameConfigInfo@@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z @ 0x100B764A (-GetImmersiveAppIdFromWindow@CallerIdentity@@YGJPAUHWND__@@PAPAG@Z.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z @ 0x100B7D47 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SGXPAX0_N11PBG11@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall BroadcastDVRComponent::EvaluateIfViewIsGame(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        struct GameConfigInfo *a3,
        bool *a4,
        HWND *a5,
        HWND *a6)
{
  HWND v6; // esi
  HWND Ancestor; // eax
  int ImmersiveAppIdFromWindow; // eax
  IsGameManager *v9; // ecx
  int v10; // esi
  void *v11; // eax
  void *v12; // eax
  bool *v13; // esi
  const WCHAR *v14; // eax
  int v15; // esi
  LPVOID v16; // esi
  BroadcastDVRComponent *v17; // esi
  IsGameManager *v18; // ecx
  int (__stdcall *v19)(IsGameManager *, const unsigned __int16 *, struct GameConfigInfo *); // esi
  int IsGameFromAppId; // eax
  LPVOID v21; // edi
  LPVOID v22; // edi
  wchar_t *v23; // esi
  const wchar_t *StringRawBuffer; // eax
  const wchar_t *v25; // eax
  bool v26; // al
  bool v27; // [esp+0h] [ebp-50h]
  bool v28; // [esp+4h] [ebp-4Ch]
  wchar_t *String2; // [esp+10h] [ebp-40h] BYREF
  int v30; // [esp+14h] [ebp-3Ch]
  int v31; // [esp+18h] [ebp-38h]
  struct IApplicationView *v32; // [esp+1Ch] [ebp-34h] BYREF
  unsigned __int16 *v33; // [esp+20h] [ebp-30h]
  BroadcastDVRComponent *v34; // [esp+24h] [ebp-2Ch]
  int v35; // [esp+28h] [ebp-28h] BYREF
  int v36; // [esp+2Ch] [ebp-24h] BYREF
  HWND v37; // [esp+30h] [ebp-20h] BYREF
  LPVOID pv; // [esp+34h] [ebp-1Ch] BYREF
  int v39; // [esp+38h] [ebp-18h] BYREF
  HWND hwnd; // [esp+3Ch] [ebp-14h] BYREF
  bool v41; // [esp+43h] [ebp-Dh] BYREF
  int v42; // [esp+4Ch] [ebp-4h]

  v34 = this;
  v32 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct IApplicationView *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v42 = 1;
  v36 = 0;
  hwnd = 0;
  *(_WORD *)a3 = 0;
  *((_BYTE *)a3 + 2) = 0;
  v37 = 0;
  LOBYTE(v33) = 0;
  *a4 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v36);
  if ( (**(int (__thiscall ***)(_DWORD, struct IApplicationView *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
         &v36) < 0 )
  {
    v35 = 0;
    pv = 0;
    v39 = 0;
    LOBYTE(v42) = 7;
    if ( Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v32, &v35) < 0
      || (v15 = v35,
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv),
          (*(int (__thiscall **)(_DWORD, int, LPVOID *))(*(_DWORD *)v15 + 12))(
            *(_DWORD *)(*(_DWORD *)v15 + 12),
            v15,
            &pv) < 0) )
    {
      v13 = a4;
      goto LABEL_36;
    }
    String2 = 0;
    v30 = 0;
    v31 = 0;
    LOBYTE(v42) = 8;
    v16 = pv;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&String2);
    v30 = -1;
    v31 = -1;
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, wchar_t **))(*(_DWORD *)v16 + 16))(
           *(_DWORD *)(*(_DWORD *)v16 + 16),
           v16,
           &String2) < 0 )
    {
      v13 = a4;
      goto LABEL_35;
    }
    v17 = v34;
    *((_BYTE *)a3 + 3) = 1;
    v18 = (IsGameManager *)*((_DWORD *)v17 + 41);
    if ( !v18
      || ((v19 = *(int (__stdcall **)(IsGameManager *, const unsigned __int16 *, struct GameConfigInfo *))(*(_DWORD *)v18 + 20),
           v19 != IsGameManager::IsGameFromAppId)
        ? (IsGameFromAppId = ((int (__thiscall *)(int (__stdcall *)(IsGameManager *, const unsigned __int16 *, struct GameConfigInfo *), IsGameManager *, wchar_t *, struct GameConfigInfo *))v19)(
                               v19,
                               v18,
                               String2,
                               a3))
        : (IsGameFromAppId = IsGameManager::IsGameFromAppId(v18, String2, a3)),
          IsGameFromAppId < 0) )
    {
      *(_BYTE *)a3 = 0;
    }
    v41 = 0;
    if ( BroadcastDVRComponent::IsExpandedResources(v18, a2, &v41) >= 0 && v41 )
      *(_BYTE *)a3 = 1;
    v21 = pv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, int *))(*(_DWORD *)v21 + 12))(
           *(_DWORD *)(*(_DWORD *)v21 + 12),
           v21,
           1,
           &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v39) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v39 + 16))(*(_DWORD *)(*(_DWORD *)v39 + 16), v39, &hwnd);
    v22 = pv;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
    if ( (*(int (__thiscall **)(_DWORD, LPVOID, int, GUID *, int *))(*(_DWORD *)v22 + 12))(
           *(_DWORD *)(*(_DWORD *)v22 + 12),
           v22,
           5,
           &_GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           &v39) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v39 + 16))(*(_DWORD *)(*(_DWORD *)v39 + 16), v39, &v37);
    v23 = String2;
    if ( String2 )
    {
      StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)HIDWORD(stru_1043C948.SpinCount), 0);
      if ( !__wcsicmp(StringRawBuffer, v23) )
        goto LABEL_39;
      v23 = String2;
    }
    v25 = (const wchar_t *)WindowsGetStringRawBuffer(dword_1043C97C, 0);
    if ( __wcsicmp(v25, v23) )
    {
      v26 = 0;
LABEL_34:
      v13 = a4;
      *a4 = v26;
LABEL_35:
      LOBYTE(v42) = 7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&String2);
LABEL_36:
      LOBYTE(v42) = 6;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v39);
      LOBYTE(v42) = 5;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&pv);
      LOBYTE(v42) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v35);
      goto LABEL_14;
    }
LABEL_39:
    v26 = 1;
    goto LABEL_34;
  }
  pv = 0;
  LOBYTE(v42) = 2;
  if ( (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v36 + 12))(*(_DWORD *)(*(_DWORD *)v36 + 12), v36, &hwnd) >= 0 )
  {
    v6 = hwnd;
    Ancestor = GetAncestor(hwnd, 2u);
    if ( Ancestor )
      v6 = Ancestor;
    v37 = v6;
  }
  if ( !*((_DWORD *)v34 + 41)
    || ((ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(
                                      hwnd,
                                      (struct _TOKEN_SECURITY_ATTRIBUTE_V1 **)&pv),
         v9 = (IsGameManager *)*((_DWORD *)v34 + 41),
         v10 = *(_DWORD *)v9,
         ImmersiveAppIdFromWindow >= 0)
      ? (LOBYTE(v33) = 1,
         v11 = (void *)(*(int (__thiscall **)(_DWORD, IsGameManager *, LPVOID, struct GameConfigInfo *))(v10 + 20))(
                         *(_DWORD *)(v10 + 20),
                         v9,
                         pv,
                         a3))
      : *(void *(__stdcall **)(IsGameManager *, HWND, struct GameConfigInfo *))(v10 + 16) != IsGameManager::IsWin32GameFromHwnd
      ? (v11 = (void *)(*(int (__thiscall **)(_DWORD, IsGameManager *, HWND, struct GameConfigInfo *))(v10 + 16))(
                         *(_DWORD *)(v10 + 16),
                         v9,
                         hwnd,
                         a3))
      : (v11 = IsGameManager::IsWin32GameFromHwnd(v9, hwnd, a3)),
        (int)v11 < 0) )
  {
    *(_BYTE *)a3 = 0;
  }
  LOBYTE(v42) = 4;
  v12 = pv;
  pv = 0;
  CoTaskMemFree(v12);
  v13 = a4;
  LOBYTE(v42) = 1;
LABEL_14:
  *a6 = v37;
  *a5 = hwnd;
  v14 = WindowsGetStringRawBuffer(*((HSTRING *)a3 + 8), 0);
  GameDVRTraceProvider::BroadcastDVRComponent_EvaluateIfViewIsGame(
    (int)v37,
    (int)hwnd,
    (void *)*(unsigned __int8 *)a3,
    (void *)*((unsigned __int8 *)a3 + 1),
    *((_BYTE *)a3 + 3),
    v14,
    *v13,
    v33,
    v27,
    v28);
  LOBYTE(v42) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v36);
  v42 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
}
