/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AAEJPAUHWND__@@PAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DB090
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@Media@Windows@@PAUHWND__@@K_NPA_NPAUBroadcastDVRActiveAppInfo@@@Z @ 0x101DD116 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QAEJW4ShellNotificationType@Internal@Capture@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z @ 0x100D4B24 (--$-0$0BH@@StringReference@Internal@Windows@@QAE@AAY0BH@$$CBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UWPGameBar@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1012F784 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UWPGameBar@@@details@wil@@QAEX_NW4Reporti.c)
 *     ??$As@UIUriEscapeStatics@Foundation@Windows@@@?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIUriEscapeStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x101D6875 (--$As@UIUriEscapeStatics@Foundation@Windows@@@-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windo.c)
 *     ??$swprintf_s@$0CAA@@@YAHAAY0CAA@GPBGZZ @ 0x101D824E (--$swprintf_s@$0CAA@@@YAHAAY0CAA@GPBGZZ.c)
 *     ?LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101DB378 (-LaunchGameOverlayWithUri@BroadcastDVRComponent@@AAEJVStringReference@Internal@Windows@@V-$ComPt.c)
 */

void *__thiscall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(
        BroadcastDVRComponent *this,
        HWND hWnd,
        struct BroadcastDVRActiveAppInfo *a3)
{
  const unsigned __int16 (*v3)[23]; // ecx
  HSTRING v4; // esi
  void *ActivationFactory; // eax
  void *v6; // esi
  int v7; // edx
  int v8; // edi
  PCWSTR StringRawBuffer; // esi
  const wchar_t *v10; // ecx
  int v11; // eax
  const WCHAR *v12; // eax
  const WCHAR *v13; // eax
  int v15; // [esp-24h] [ebp-4B0h]
  int v16; // [esp-20h] [ebp-4ACh] BYREF
  HSTRING v17; // [esp-1Ch] [ebp-4A8h] BYREF
  HSTRING_HEADER v18; // [esp-18h] [ebp-4A4h] BYREF
  int v19; // [esp+0h] [ebp-48Ch]
  size_t v20; // [esp+4h] [ebp-488h]
  const char *v21; // [esp+Ch] [ebp-480h]
  int v22; // [esp+10h] [ebp-47Ch]
  UINT32 length; // [esp+18h] [ebp-474h] BYREF
  DWORD dwProcessId; // [esp+1Ch] [ebp-470h] BYREF
  UINT32 v25; // [esp+20h] [ebp-46Ch] BYREF
  int v26; // [esp+24h] [ebp-468h] BYREF
  UINT32 v27; // [esp+28h] [ebp-464h] BYREF
  int v28; // [esp+2Ch] [ebp-460h] BYREF
  HSTRING string; // [esp+30h] [ebp-45Ch] BYREF
  HSTRING v30; // [esp+34h] [ebp-458h] BYREF
  HSTRING v31; // [esp+4Ch] [ebp-440h] BYREF
  HSTRING v32; // [esp+64h] [ebp-428h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+68h] [ebp-424h] BYREF
  WCHAR sourceString[518]; // [esp+7Ch] [ebp-410h] BYREF
  int v35; // [esp+488h] [ebp-4h]
  int retaddr; // [esp+490h] [ebp+4h]

  v27 = (UINT32)hWnd;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::GetImpl'::`2'::impl,
    1u,
    v19,
    v20);
  v28 = 0;
  LODWORD(v20) = 1024;
  v35 = 0;
  memset(sourceString, 0, v20);
  Windows::Internal::StringReference::_ConstructorHelper(&v32, c_wzGameBarStartupTipsUri);
  v4 = *Windows::Internal::StringReference::StringReference(&v30, v3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  ActivationFactory = (void *)RoGetActivationFactory(v4, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v28);
  v6 = ActivationFactory;
  if ( (int)ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      3874,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      ActivationFactory,
      HIDWORD(v20),
      v21,
      v22);
    goto LABEL_24;
  }
  if ( a3 )
  {
    v26 = 0;
    LOBYTE(v35) = 1;
    dwProcessId = 0;
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    string = 0;
    LOBYTE(v35) = 2;
    v6 = (void *)Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>::As<Windows::Foundation::IUriEscapeStatics>(
                   &v28,
                   &v26);
    if ( (int)v6 < 0 )
    {
      v7 = 3884;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        v7,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v6,
        HIDWORD(v20),
        v21,
        v22);
      LOBYTE(v35) = 1;
      if ( string )
        WindowsDeleteString(string);
      LOBYTE(v35) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      goto LABEL_24;
    }
    v8 = v26;
    WindowsDeleteString(string);
    string = 0;
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)v8 + 28))(
                   *(_DWORD *)(*(_DWORD *)v8 + 28),
                   v8,
                   *((_DWORD *)a3 + 10),
                   &string);
    if ( (int)v6 < 0 )
    {
      v7 = 3885;
      goto LABEL_8;
    }
    length = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(string, &length);
    if ( length )
    {
      v10 = L"AumId";
      if ( !*((_BYTE *)a3 + 11) )
        v10 = L"TitleId";
      v11 = swprintf_s<512>(
              (wchar_t *)sourceString,
              (int)L"ms-gamingoverlay://startuptips?%ls=%ls&ProcessId=%lu&WindowId=%llu",
              v10,
              StringRawBuffer,
              dwProcessId,
              (__int64)(int)v27);
    }
    else
    {
      v11 = swprintf_s<512>(
              (wchar_t *)sourceString,
              (int)L"ms-gamingoverlay://startuptips?pid=%lu&WindowId=%llu",
              dwProcessId,
              (__int64)(int)v27);
    }
    if ( v11 > 0 )
    {
      Windows::Internal::StringReference::_ConstructorHelper(&v31, sourceString);
      v27 = 0;
      v12 = WindowsGetStringRawBuffer(v31, &v27);
      v32 = 0;
      WindowsCreateStringReference(v12, v27, &hstringHeader, &v32);
    }
    LOBYTE(v35) = 1;
    if ( string )
      WindowsDeleteString(string);
    LOBYTE(v35) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
  }
  v25 = 0;
  v17 = 0;
  v13 = WindowsGetStringRawBuffer(v32, &v25);
  WindowsCreateStringReference(v13, v25, &v18, &v17);
  v25 = (UINT32)&v16;
  v16 = v28;
  if ( v28 )
  {
    v15 = v28;
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v28 + 4))(*(_DWORD *)(*(_DWORD *)v28 + 4));
  }
  LOBYTE(v35) = 0;
  BroadcastDVRComponent::LaunchGameOverlayWithUri(
    v15,
    v16,
    v17,
    v18.Reserved.Reserved1,
    *(_DWORD *)&v18.Reserved.Reserved2[4],
    *(_DWORD *)&v18.Reserved.Reserved2[8],
    *(_DWORD *)&v18.Reserved.Reserved2[12]);
  v6 = 0;
LABEL_24:
  v35 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
  return v6;
}
