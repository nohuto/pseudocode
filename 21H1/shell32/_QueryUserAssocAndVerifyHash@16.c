/*
 * XREFs of _QueryUserAssocAndVerifyHash@16 @ 0x69923AEB
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z @ 0x698FCF39 (-GetDefaultBrowserProgIdsAndAppId@@YGJAAY11CH@GPAPAG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699263F0 (-Open@CUserChoiceForFileAssociation@@UAEJPBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z @ 0x699556C0 (-Open@CUserChoiceForUrlAssociation@@UAEJPBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z @ 0x6992354F (-GetTruncatedSystemTimeFromRegKey@@YGJPAUHKEY__@@PBGPAU_SYSTEMTIME@@@Z.c)
 *     _HashAssociation @ 0x69923FFE (_HashAssociation.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x6992515B (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 *     _TryToResetToRecommendedApp@12 @ 0x6995577C (_TryToResetToRecommendedApp@12.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QAEXXZ @ 0x69964646 (-reset@shared_buffer@details@wil@@QAEXXZ.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IAEXXZ @ 0x69969402 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Instance@DefaultAssocLogging@@KGPAV1@XZ @ 0x6996C2EB (-Instance@DefaultAssocLogging@@KGPAV1@XZ.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAE@PBD_N@Z @ 0x6996D18B (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GPAXPAX@Z$1?LocalFree@@YGPAX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998A8FB (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GPAXPAX@Z$1-LocalFree@@YGPAX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z @ 0x69A27C2B (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YGXPBU_tlgProvider_t@@PBU_GUID@@@Z.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A977EE (--_GRefAndObject@-$shared_object@V-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0I.c)
 *     ?ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z @ 0x69AB7AD7 (-ClearUserChoice@@YGXPAUHKEY__@@PBG_N@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QAEXPBG000@Z @ 0x69ABA206 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QAEXPBG000@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69ABA2B2 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _McTemplateU0zz_EtwEventWriteTransfer@16 @ 0x69ABBBC7 (_McTemplateU0zz_EtwEventWriteTransfer@16.c)
 *     ?IsLocalSystem@@YG_NPBG@Z @ 0x69CC4BF5 (-IsLocalSystem@@YG_NPBG@Z.c)
 */

int __fastcall QueryUserAssocAndVerifyHash(int a1, _DWORD *a2, unsigned __int16 *a3, _DWORD *a4)
{
  int (__thiscall **v5)(_DWORD, _DWORD *, GUID *, void **); // eax
  int TruncatedSystemTimeFromRegKey; // esi
  int (__thiscall **v7)(_DWORD, _DWORD *, GUID *, void **); // eax
  int (__thiscall *v8)(_DWORD, _DWORD *, GUID *, void **); // esi
  int v9; // eax
  int (__thiscall **v10)(_DWORD, _DWORD *, GUID *, void **); // eax
  int (__thiscall *v11)(_DWORD, _DWORD *, GUID *, void **); // esi
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, int, int); // edi
  int v14; // eax
  unsigned __int16 *v15; // eax
  int v16; // ecx
  const unsigned __int16 *v17; // esi
  const unsigned __int16 *v18; // edi
  const unsigned __int16 *v19; // ebx
  LPWSTR *v20; // eax
  int v21; // ecx
  void (__stdcall *v22)(LPVOID); // edi
  struct DefaultAssocLogging *v23; // eax
  int v24; // eax
  HKEY v25; // ecx
  _DWORD *v26; // eax
  LPWSTR *v27; // eax
  int v28; // ecx
  const unsigned __int16 *v30; // [esp+0h] [ebp-124h]
  const unsigned __int16 *v31; // [esp+0h] [ebp-124h]
  const unsigned __int16 *v32; // [esp+0h] [ebp-124h]
  struct _SYSTEMTIME *v33; // [esp+4h] [ebp-120h]
  bool v34; // [esp+4h] [ebp-120h]
  _DWORD *v35; // [esp+14h] [ebp-110h] BYREF
  char v36; // [esp+1Bh] [ebp-109h]
  LPCWCH v37; // [esp+1Ch] [ebp-108h] BYREF
  _DWORD *v38; // [esp+20h] [ebp-104h] BYREF
  void **v39; // [esp+24h] [ebp-100h] BYREF
  char v40[12]; // [esp+28h] [ebp-FCh] BYREF
  int v41; // [esp+34h] [ebp-F0h]
  int v42; // [esp+40h] [ebp-E4h]
  char v43[32]; // [esp+48h] [ebp-DCh] BYREF
  char v44[104]; // [esp+68h] [ebp-BCh] BYREF
  char v45[12]; // [esp+D0h] [ebp-54h] BYREF
  void *lpMem; // [esp+DCh] [ebp-48h]
  _SYSTEMTIME SystemTime; // [esp+E4h] [ebp-40h] BYREF
  void *v48; // [esp+F4h] [ebp-30h] BYREF
  const WCHAR *v49; // [esp+F8h] [ebp-2Ch] BYREF
  LPVOID pv[3]; // [esp+FCh] [ebp-28h] BYREF
  LPCWCH lpString1; // [esp+108h] [ebp-1Ch] BYREF
  LPCWCH lpString2; // [esp+10Ch] [ebp-18h] BYREF
  HKEY v53[4]; // [esp+110h] [ebp-14h] BYREF
  int v54; // [esp+120h] [ebp-4h]

  pv[1] = (LPVOID)-1;
  pv[2] = (LPVOID)-1;
  *a4 = 0;
  v36 = 0;
  pv[0] = 0;
  v5 = (int (__thiscall **)(_DWORD, _DWORD *, GUID *, void **))*a2;
  v38 = a4;
  TruncatedSystemTimeFromRegKey = ((int (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **), _DWORD *, const WCHAR *, const WCHAR *, LPVOID *))v5[4])(
                                    v5[4],
                                    a2,
                                    L"UserChoice",
                                    L"ProgId",
                                    pv);
  if ( TruncatedSystemTimeFromRegKey < 0 )
  {
LABEL_45:
    v53[0] = 0;
    v54 = -1;
    v27 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v53);
    *v27 = 0;
    if ( SHGetUserSid(v28, v27) >= 0 && pv[0] )
      LogAppDefaultInfo(L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s", a3, pv[0], v53[0]);
    v54 = 14;
    if ( v53[0] )
    {
      v37 = (LPCWCH)v53[0];
      v38 = LocalFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
    }
    v54 = -1;
    goto LABEL_51;
  }
  v7 = (int (__thiscall **)(_DWORD, _DWORD *, GUID *, void **))*a2;
  lpString1 = 0;
  v54 = -1;
  v8 = v7[4];
  v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString1);
  TruncatedSystemTimeFromRegKey = ((int (__thiscall *)(int (__thiscall *)(_DWORD, _DWORD *, GUID *, void **), _DWORD *, const WCHAR *, const WCHAR *, int))v8)(
                                    v8,
                                    a2,
                                    L"UserChoice",
                                    L"Hash",
                                    v9);
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
    v10 = (int (__thiscall **)(_DWORD, _DWORD *, GUID *, void **))*a2;
    v48 = 0;
    v11 = *v10;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v48);
    TruncatedSystemTimeFromRegKey = v11(v11, a2, &_GUID_d960050c_f4e1_4294_ac4b_598913605923, &v48);
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
LABEL_40:
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v48);
      goto LABEL_41;
    }
    v12 = v48;
    v53[0] = 0;
    v54 = -1;
    v13 = *(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v48 + 16);
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(v53);
    TruncatedSystemTimeFromRegKey = v13(v13, v12, 131097, v14);
    if ( TruncatedSystemTimeFromRegKey < 0
      || (TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(v53[0], &SystemTime, v30, v33),
          TruncatedSystemTimeFromRegKey < 0) )
    {
LABEL_37:
      v54 = 11;
      if ( v53[0] )
      {
        v37 = (LPCWCH)v53[0];
        v38 = RegCloseKey;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
      }
      v54 = -1;
      goto LABEL_40;
    }
    lpString2 = 0;
    v54 = -1;
    v15 = (unsigned __int16 *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&lpString2);
    TruncatedSystemTimeFromRegKey = HashAssociation(&SystemTime, v15);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) != 2 )
      {
        v17 = lpString2;
        v18 = lpString1;
        v19 = (const unsigned __int16 *)pv[0];
        v36 = 1;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)&v39,
          (int)"UserAssocVerifyHash",
          v16);
        v39 = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
        DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
          (DefaultAssocTelemetry::UserAssocVerifyHash *)&v39,
          v19,
          a3,
          v18,
          v17);
        if ( byte_69D46944 < 0 )
          McTemplateU0zz_EtwEventWriteTransfer(a3, pv[0]);
        v54 = -1;
        v49 = 0;
        v20 = (LPWSTR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (__stdcall *)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v49);
        *v20 = 0;
        TruncatedSystemTimeFromRegKey = SHGetUserSid(v21, v20);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          LogAppDefaultInfo(
            L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
            a3,
            pv[0],
            v49,
            SystemTime.wYear,
            SystemTime.wMonth,
            SystemTime.wDayOfWeek,
            SystemTime.wDay,
            SystemTime.wHour,
            SystemTime.wMinute,
            lpString1,
            lpString2);
          if ( !IsLocalSystem(v31) )
          {
            v54 = -1;
            v35 = 0;
            v24 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v35);
            if ( TryToResetToRecommendedApp(a3, v24) < 0 )
            {
              TruncatedSystemTimeFromRegKey = -2147024894;
              ClearUserChoice(v25, v32, v34);
            }
            else
            {
              v26 = v35;
              v35 = 0;
              *v38 = v26;
            }
            v22 = CoTaskMemFree;
            v54 = 5;
            if ( v35 )
            {
              v38 = v35;
              v37 = (LPCWCH)CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v37, &v38);
            }
            v54 = -1;
            goto LABEL_14;
          }
          TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v38);
        }
        v22 = CoTaskMemFree;
LABEL_14:
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v39, 0);
        v54 = 6;
        if ( v49 )
        {
          v37 = v49;
          v38 = LocalFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
        }
        v54 = -1;
        v39 = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v39);
        v54 = 7;
        if ( lpMem )
        {
          if ( !_InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) && lpMem )
            wil::details::shared_object<wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DefaultAssocLogging,_TlgReflectorTag_Param0IsProviderType>>::RefAndObject::`scalar deleting destructor'(
              lpMem,
              (int)lpMem);
          lpMem = 0;
        }
        LOBYTE(v54) = 9;
        wil::details::shared_buffer::reset((wil::details::shared_buffer *)v45);
        LOBYTE(v54) = 8;
        wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v44);
        if ( v42 == 1 )
        {
          v42 = 2;
          v23 = DefaultAssocLogging::Instance();
          _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD *)v23 + 1), v43);
        }
        v42 = 3;
        LOBYTE(v54) = 7;
        if ( v41 )
          wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v40);
        v54 = -1;
        goto LABEL_34;
      }
      TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(a4);
    }
    v22 = CoTaskMemFree;
LABEL_34:
    v54 = 10;
    if ( lpString2 )
    {
      v37 = lpString2;
      v38 = v22;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
    }
    v54 = -1;
    goto LABEL_37;
  }
LABEL_41:
  v54 = 12;
  if ( lpString1 )
  {
    v37 = lpString1;
    v38 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v38, &v37);
  }
  v54 = -1;
  if ( TruncatedSystemTimeFromRegKey < 0 && !v36 )
    goto LABEL_45;
LABEL_51:
  v54 = 15;
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return TruncatedSystemTimeFromRegKey;
}
