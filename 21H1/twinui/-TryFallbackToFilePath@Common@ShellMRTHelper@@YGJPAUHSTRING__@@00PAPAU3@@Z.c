/*
 * XREFs of ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x1039C6BE
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x10399A27 (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z @ 0x103D141B (-GetIconData@ImmersiveIcons@@YGJPBGABULoadIconParams@1@PAUIconData2@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z @ 0x1014B770 (--R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x1021DC69 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x103988DB (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x10399950 (-ReplaceChars@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 */

void *__userpurge ShellMRTHelper::Common::TryFallbackToFilePath@<eax>(
        HSTRING a1@<edx>,
        HSTRING a2@<ecx>,
        ShellMRTHelper::Common *this,
        HSTRING *newString,
        HSTRING a5,
        HSTRING a6,
        HSTRING *a7)
{
  HSTRING *v7; // edi
  const WCHAR *StringRawBuffer; // esi
  int v9; // esi
  void *ActivationFactory; // eax
  void *String; // esi
  int v12; // edi
  void *v13; // eax
  int v14; // esi
  int v15; // edx
  PCWSTR v16; // esi
  _DWORD *v17; // ecx
  int v18; // edx
  unsigned int v20; // [esp+0h] [ebp-50h]
  const char *v21; // [esp+4h] [ebp-4Ch]
  int v22; // [esp+8h] [ebp-48h]
  HSTRING v23[2]; // [esp+Ch] [ebp-44h] BYREF
  HSTRING *v24; // [esp+14h] [ebp-3Ch]
  UINT32 length; // [esp+18h] [ebp-38h] BYREF
  PCNZWCH sourceString; // [esp+1Ch] [ebp-34h] BYREF
  UINT32 v27; // [esp+20h] [ebp-30h]
  int v28; // [esp+24h] [ebp-2Ch]
  HSTRING v29; // [esp+28h] [ebp-28h] BYREF
  HSTRING v30; // [esp+2Ch] [ebp-24h] BYREF
  HSTRING v31; // [esp+30h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+34h] [ebp-1Ch] BYREF
  int v33; // [esp+48h] [ebp-8h]
  int retaddr; // [esp+54h] [ebp+4h]

  v31 = a1;
  v30 = a2;
  v7 = newString;
  v24 = newString;
  *newString = 0;
  if ( this )
  {
    sourceString = 0;
    v27 = 0;
    v28 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, 0);
    if ( PathIsRelativeW(StringRawBuffer) && *StringRawBuffer != 64 )
    {
      v23[0] = v30;
      v23[1] = v31;
      if ( PathIsURLW(StringRawBuffer) )
      {
        if ( ShellMRTHelper::Common::HasMsAppXUriScheme((HSTRING)this) )
        {
          v30 = 0;
          v33 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.Uri",
            0x17u,
            0x16u);
          v9 = v33;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
          ActivationFactory = (void *)RoGetActivationFactory(v9, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v30);
          String = ActivationFactory;
          if ( (int)ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              304,
              retaddr,
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              ActivationFactory,
              v20,
              v21,
              v22);
LABEL_17:
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
LABEL_28:
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&sourceString);
            return String;
          }
          v31 = 0;
          v12 = (int)v30;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
          v13 = (void *)(*(int (__thiscall **)(_DWORD, int, ShellMRTHelper::Common *, HSTRING *))(*(_DWORD *)v12 + 24))(
                          *(_DWORD *)(*(_DWORD *)v12 + 24),
                          v12,
                          this,
                          &v31);
          String = v13;
          if ( (int)v13 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              307,
              retaddr,
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              v13,
              v20,
              v21,
              v22);
LABEL_16:
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
            goto LABEL_17;
          }
          v14 = (int)v31;
          WindowsDeleteString(0);
          v29 = 0;
          String = (void *)(*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v14 + 52))(
                             *(_DWORD *)(*(_DWORD *)v14 + 52),
                             v14,
                             &v29);
          if ( (int)String < 0 )
          {
            v15 = 311;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              v15,
              retaddr,
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              String,
              v20,
              v21,
              v22);
            WindowsDeleteString(v29);
            v29 = 0;
            goto LABEL_16;
          }
          v16 = WindowsGetStringRawBuffer(v29, &length);
          if ( length > 1 )
          {
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&sourceString);
            v27 = -1;
            v28 = -1;
            String = _lambda_b862f2928fa42d4e4183ee4c5d830c80_::operator()(v23, v16 + 1, (PWSTR *)&sourceString);
            if ( (int)String < 0 )
            {
              v15 = 318;
              goto LABEL_15;
            }
          }
          WindowsDeleteString(v29);
          v29 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
          v7 = v24;
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&sourceString);
        v27 = -1;
        v28 = -1;
        String = _lambda_b862f2928fa42d4e4183ee4c5d830c80_::operator()(v23, StringRawBuffer, (PWSTR *)&sourceString);
        if ( (int)String < 0 )
        {
          v18 = 325;
          goto LABEL_27;
        }
      }
    }
    if ( sourceString && *sourceString )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ReplaceChars(
        &sourceString,
        0,
        0);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v17);
      String = (void *)WindowsCreateString(sourceString, v27, v7);
      if ( (int)String < 0 )
      {
        v18 = 336;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          v18,
          retaddr,
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          String,
          v20,
          v21,
          v22);
        goto LABEL_28;
      }
    }
    else
    {
      String = (void *)WindowsDuplicateString((HSTRING)this, v7);
      if ( (int)String < 0 )
      {
        v18 = 341;
        goto LABEL_27;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&sourceString);
  }
  return 0;
}
