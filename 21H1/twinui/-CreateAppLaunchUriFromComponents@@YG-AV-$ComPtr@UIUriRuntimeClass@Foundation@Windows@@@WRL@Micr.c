/*
 * XREFs of ?CreateAppLaunchUriFromComponents@@YG?AV?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@PBG00@Z @ 0x101E7274
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UAGJPBG00@Z @ 0x101E6540 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UAGJP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     ?length@?$char_traits@G@std@@SAIPBG@Z @ 0x100F02C9 (-length@-$char_traits@G@std@@SAIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1019E969 (-FailFast_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$As@UIUriEscapeStatics@Foundation@Windows@@@?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D6875 (--$As@UIUriEscapeStatics@Foundation@Windows@@@-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windo.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z @ 0x101DE0C5 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@ABV12@II@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@PBGI@Z @ 0x101DE15A (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@PBGI@Z.c)
 *     ?EscapeString@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUIUriEscapeStatics@Foundation@Windows@@PBG@Z @ 0x101E74DB (-EscapeString@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PAUIUriEscapeSt.c)
 */

WCHAR *__fastcall CreateAppLaunchUriFromComponents(WCHAR *a1, int a2, int a3, int a4)
{
  int v6; // esi
  void *ActivationFactory; // eax
  void *v8; // ecx
  void *v9; // eax
  _DWORD *v10; // eax
  unsigned int v11; // eax
  int v12; // edx
  _DWORD *v13; // eax
  unsigned int v14; // eax
  int v15; // edx
  _DWORD *v16; // eax
  const WCHAR *v17; // eax
  int v18; // esi
  const unsigned __int16 *v20; // [esp+0h] [ebp-CCh]
  char *v21; // [esp+4h] [ebp-C8h]
  int v22; // [esp+8h] [ebp-C4h]
  PCWSTR v25; // [esp+20h] [ebp-ACh] BYREF
  int v26; // [esp+24h] [ebp-A8h] BYREF
  int v27; // [esp+28h] [ebp-A4h] BYREF
  HSTRING_HEADER v28; // [esp+2Ch] [ebp-A0h] BYREF
  int v29; // [esp+40h] [ebp-8Ch]
  void *v30; // [esp+44h] [ebp-88h] BYREF
  void *v31; // [esp+5Ch] [ebp-70h] BYREF
  void *v32; // [esp+74h] [ebp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+8Ch] [ebp-40h] BYREF
  int v34; // [esp+A0h] [ebp-2Ch]
  void *v35[9]; // [esp+A4h] [ebp-28h] BYREF
  int v36; // [esp+C8h] [ebp-4h]
  void *retaddr; // [esp+D0h] [ebp+4h]

  v25 = a1;
  v26 = 0;
  v36 = 1;
  v34 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  LOBYTE(v36) = 2;
  v6 = v34;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  ActivationFactory = (void *)RoGetActivationFactory(v6, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v26);
  v8 = retaddr;
  if ( (int)ActivationFactory >= 0 )
    goto LABEL_3;
  do
  {
    wil::details::in1diag3::_Throw_Hr(
      v8,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      ActivationFactory,
      (unsigned int)v20,
      v21,
      v22);
LABEL_3:
    v34 = 0;
    v27 = 0;
    LOBYTE(v36) = 3;
    v9 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>::As<Windows::Foundation::IUriEscapeStatics>(
                   &v26,
                   &v27);
    if ( (int)v9 < 0 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
        v9,
        (unsigned int)v20,
        v21,
        v22);
    std::wstring::wstring(v35, L"windows.AppLaunch://");
    LOBYTE(v36) = 4;
    v10 = (_DWORD *)EscapeString(a2);
    LOBYTE(v36) = 5;
    std::wstring::append(v35, v10, 0, 0xFFFFFFFF);
    LOBYTE(v36) = 4;
    std::wstring::_Tidy(&v32, (int)a1, 1, 0);
    v11 = std::char_traits<unsigned short>::length(L"/");
    std::wstring::append(v12, v35, (int)a1, L"/", v11);
    v13 = (_DWORD *)EscapeString(a3);
    LOBYTE(v36) = 6;
    std::wstring::append(v35, v13, 0, 0xFFFFFFFF);
    LOBYTE(v36) = 4;
    std::wstring::_Tidy(&v31, (int)a1, 1, 0);
    if ( a4 )
    {
      v14 = std::char_traits<unsigned short>::length(L"?");
      std::wstring::append(v15, v35, (int)a1, L"?", v14);
      v16 = (_DWORD *)EscapeString(a4);
      LOBYTE(v36) = 7;
      std::wstring::append(v35, v16, 0, 0xFFFFFFFF);
      LOBYTE(v36) = 4;
      std::wstring::_Tidy(&v30, (int)a1, 1, 0);
    }
    *(_DWORD *)a1 = 0;
    v17 = (const WCHAR *)v35[0];
    if ( v35[5] < (void *)8 )
      v17 = (const WCHAR *)v35;
    a4 = v26;
    v25 = v17;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &v28,
            &v25,
            (const unsigned __int16 *)a1,
            v20,
            (unsigned __int16 **)v21);
    LOBYTE(v36) = 8;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)a1);
    ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, WCHAR *))(*(_DWORD *)a4 + 24))(
                                  *(_DWORD *)(*(_DWORD *)a4 + 24),
                                  a4,
                                  *(_DWORD *)(v18 + 20),
                                  a1);
    v8 = retaddr;
  }
  while ( (int)ActivationFactory < 0 );
  v29 = 0;
  LOBYTE(v36) = 3;
  std::wstring::_Tidy(v35, (int)a1, 1, 0);
  LOBYTE(v36) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  LOBYTE(v36) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  return a1;
}
