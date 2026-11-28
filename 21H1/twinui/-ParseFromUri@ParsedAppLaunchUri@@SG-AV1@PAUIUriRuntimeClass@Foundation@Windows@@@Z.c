/*
 * XREFs of ?ParseFromUri@ParsedAppLaunchUri@@SG?AV1@PAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E769E
 * Callers:
 *     ?ParseAppLaunchUriFromString@@YG?AVParsedAppLaunchUri@@PBG@Z @ 0x101E759D (-ParseAppLaunchUriFromString@@YG-AVParsedAppLaunchUri@@PBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEX_NI@Z @ 0x100A8274 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEX_NI@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@XZ @ 0x100C846A (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E4C5A (-_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z @ 0x101E724D (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAEAAV12@$$QAV12@@Z.c)
 *     ?UnescapeString@@YG?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PAUIUriEscapeStatics@Foundation@Windows@@PBG@Z @ 0x101E7A2E (-UnescapeString@@YG-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PAUIUriEscape.c)
 *     ?ValidateScheme@@YGXPAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x101E7AF0 (-ValidateScheme@@YGXPAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 */

void **__fastcall ParsedAppLaunchUri::ParseFromUri(void **a1, int *a2)
{
  int v4; // esi
  void *ActivationFactory; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  PCWSTR StringRawBuffer; // eax
  void **v10; // eax
  const WCHAR *v11; // eax
  void *v12; // eax
  PCWSTR v13; // eax
  void **v14; // eax
  PCWSTR v15; // eax
  void **v16; // eax
  size_t v18; // [esp-10h] [ebp-1B8h]
  size_t v19; // [esp-4h] [ebp-1ACh]
  struct Windows::Foundation::IUriRuntimeClass *v20; // [esp+0h] [ebp-1A8h]
  unsigned int v21; // [esp+0h] [ebp-1A8h]
  const char *v22; // [esp+4h] [ebp-1A4h]
  int v23; // [esp+8h] [ebp-1A0h]
  UINT32 packageRelativeApplicationIdLength; // [esp+14h] [ebp-194h] BYREF
  int v25; // [esp+18h] [ebp-190h]
  UINT32 packageFamilyNameLength; // [esp+1Ch] [ebp-18Ch] BYREF
  int v27; // [esp+20h] [ebp-188h] BYREF
  HSTRING string; // [esp+24h] [ebp-184h] BYREF
  HSTRING v29; // [esp+28h] [ebp-180h] BYREF
  HSTRING v30; // [esp+2Ch] [ebp-17Ch] BYREF
  void *v31; // [esp+30h] [ebp-178h] BYREF
  void *v32; // [esp+48h] [ebp-160h] BYREF
  void *v33; // [esp+60h] [ebp-148h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+78h] [ebp-130h] BYREF
  int v35; // [esp+8Ch] [ebp-11Ch]
  WCHAR packageRelativeApplicationId[66]; // [esp+90h] [ebp-118h] BYREF
  WCHAR packageFamilyName[72]; // [esp+114h] [ebp-94h] BYREF
  int v38; // [esp+1A4h] [ebp-4h]
  void *retaddr; // [esp+1ACh] [ebp+4h]

  packageFamilyNameLength = (UINT32)a1;
  v25 = 0;
  ValidateScheme(v20);
  v27 = 0;
  v38 = 1;
  v35 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  LOBYTE(v38) = 2;
  v4 = v35;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  ActivationFactory = (void *)RoGetActivationFactory(v4, &_GUID_c1d432ba_c824_4452_a7fd_512bc3bbe9a1, &v27);
  if ( (int)ActivationFactory < 0 )
    goto LABEL_2;
  while ( 1 )
  {
LABEL_3:
    v35 = 0;
    string = 0;
    LOBYTE(v38) = 3;
    WindowsDeleteString(0);
    v6 = *a2;
    string = 0;
    ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v6 + 44))(
                                  *(_DWORD *)(v6 + 44),
                                  a2,
                                  &string);
    if ( (int)ActivationFactory < 0 )
      goto LABEL_2;
    if ( string )
    {
      v30 = 0;
      LOBYTE(v38) = 4;
      WindowsDeleteString(0);
      v7 = *a2;
      v30 = 0;
      ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v7 + 52))(
                                    *(_DWORD *)(v7 + 52),
                                    a2,
                                    &v30);
      if ( (int)ActivationFactory < 0 )
        goto LABEL_2;
      if ( v30 )
        break;
    }
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      (void *)0x80070057,
      HIDWORD(v19),
      v22,
      v23);
  }
  v29 = 0;
  LOBYTE(v38) = 5;
  WindowsDeleteString(0);
  v8 = *a2;
  v29 = 0;
  ActivationFactory = (void *)(*(int (__thiscall **)(_DWORD, int *, HSTRING *))(v8 + 56))(
                                *(_DWORD *)(v8 + 56),
                                a2,
                                &v29);
  if ( (int)ActivationFactory < 0 )
  {
LABEL_2:
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      ActivationFactory,
      HIDWORD(v19),
      v22,
      v23);
    goto LABEL_3;
  }
  std::wstring::wstring(a1);
  std::wstring::wstring(a1 + 6);
  std::wstring::wstring(a1 + 12);
  v25 = 1;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
  v10 = (void **)UnescapeString(StringRawBuffer);
  LOBYTE(v38) = 6;
  std::wstring::assign(a1, (int)a1, v10);
  LOBYTE(v38) = 5;
  std::wstring::_Tidy(&v33, (int)a1, 1, 0);
  LODWORD(v19) = 130;
  memset(packageFamilyName, 0, v19);
  LODWORD(v18) = 132;
  packageFamilyNameLength = 65;
  memset(packageRelativeApplicationId, 0, v18);
  packageRelativeApplicationIdLength = 66;
  if ( (unsigned int)a1[5] < 8 )
    v11 = (const WCHAR *)a1;
  else
    v11 = (const WCHAR *)*a1;
  v12 = (void *)ParseApplicationUserModelId(
                  v11,
                  &packageFamilyNameLength,
                  packageFamilyName,
                  &packageRelativeApplicationIdLength,
                  packageRelativeApplicationId);
  if ( v12 )
    wil::details::in1diag3::_Throw_Win32(
      81,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\centennial\\appexecutionuri.cpp",
      v12,
      v21,
      v22,
      v23);
  if ( v30 )
  {
    v13 = WindowsGetStringRawBuffer(v30, 0);
    v14 = (void **)UnescapeString(v13 + 1);
    LOBYTE(v38) = 7;
    std::wstring::assign(a1 + 6, (int)a1, v14);
    LOBYTE(v38) = 5;
    std::wstring::_Tidy(&v32, (int)a1, 1, 0);
  }
  if ( v29 )
  {
    v15 = WindowsGetStringRawBuffer(v29, 0);
    v16 = (void **)UnescapeString(v15 + 1);
    LOBYTE(v38) = 8;
    std::wstring::assign(a1 + 12, (int)a1, v16);
    LOBYTE(v38) = 5;
    std::wstring::_Tidy(&v31, (int)a1, 1, 0);
  }
  LOBYTE(v38) = 4;
  WindowsDeleteString(v29);
  v29 = 0;
  LOBYTE(v38) = 3;
  WindowsDeleteString(v30);
  v30 = 0;
  LOBYTE(v38) = 1;
  WindowsDeleteString(string);
  string = 0;
  LOBYTE(v38) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
  return a1;
}
