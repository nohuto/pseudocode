/*
 * XREFs of ?TryFallbackToFilePath@Common@ShellMRTHelper@@YGJPAUHSTRING__@@00PAPAU3@@Z @ 0x69C79821
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z @ 0x69C7835C (-Resolve@MRTHelperBase@ShellMRTHelper@@AAEJW4MRTResolutionType@12@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x698F7D28 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x699721CB (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z @ 0x699A3926 (--R_lambda_b862f2928fa42d4e4183ee4c5d830c80_@@QBEJPBGPAPAG@Z.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??1HString@Wrappers@WRL@Microsoft@@QAE@XZ @ 0x69A3737E (--1HString@Wrappers@WRL@Microsoft@@QAE@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x69A3778D (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x69B61B6F (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z @ 0x69C7796E (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YG_NPAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z @ 0x69C78306 (-ReplaceChars@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEXGG@Z.c)
 */

void *__userpurge ShellMRTHelper::Common::TryFallbackToFilePath@<eax>(
        HSTRING a1@<edx>,
        void *a2@<ecx>,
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
  void *v12; // esi
  int (__thiscall *v13)(_DWORD, void *, ShellMRTHelper::Common *, void **); // edi
  void *v14; // eax
  void *v15; // esi
  int (__thiscall *v16)(_DWORD, void *, HSTRING *); // edi
  PCWSTR v17; // esi
  _DWORD *v18; // ecx
  unsigned int v20; // [esp+0h] [ebp-60h]
  const char *v21; // [esp+4h] [ebp-5Ch]
  int v22; // [esp+8h] [ebp-58h]
  HSTRING_HEADER hstringHeader; // [esp+10h] [ebp-50h] BYREF
  int v24; // [esp+24h] [ebp-3Ch]
  HSTRING v25[2]; // [esp+28h] [ebp-38h] BYREF
  HSTRING *v26; // [esp+30h] [ebp-30h]
  UINT32 length; // [esp+34h] [ebp-2Ch] BYREF
  PCNZWCH sourceString; // [esp+38h] [ebp-28h] BYREF
  UINT32 v29; // [esp+3Ch] [ebp-24h]
  int v30; // [esp+40h] [ebp-20h]
  void *v31; // [esp+44h] [ebp-1Ch] BYREF
  HSTRING v32; // [esp+48h] [ebp-18h] BYREF
  void *v33; // [esp+4Ch] [ebp-14h] BYREF

  v32 = a1;
  v31 = a2;
  v7 = newString;
  v26 = newString;
  *newString = 0;
  if ( this )
  {
    sourceString = 0;
    v29 = 0;
    v30 = 0;
    StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)this, 0);
    if ( PathIsRelativeW(StringRawBuffer) && *StringRawBuffer != 64 )
    {
      v25[0] = (HSTRING)v31;
      v25[1] = v32;
      if ( PathIsURLW(StringRawBuffer) )
      {
        if ( ShellMRTHelper::Common::HasMsAppXUriScheme((HSTRING)this) )
        {
          v31 = 0;
          v24 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Foundation.Uri",
            0x17u,
            0x16u);
          v9 = v24;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
          ActivationFactory = (void *)RoGetActivationFactory(v9, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v31);
          String = ActivationFactory;
          v24 = 0;
          if ( (int)ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              ActivationFactory,
              v20,
              v21,
              v22);
LABEL_15:
            Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v31);
LABEL_25:
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(&sourceString);
            return String;
          }
          v12 = v31;
          v33 = 0;
          v13 = *(int (__thiscall **)(_DWORD, void *, ShellMRTHelper::Common *, void **))(*(_DWORD *)v31 + 24);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v33);
          v14 = (void *)v13(v13, v12, this, &v33);
          String = v14;
          if ( (int)v14 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              v14,
              v20,
              v21,
              v22);
LABEL_14:
            Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v33);
            goto LABEL_15;
          }
          v15 = v33;
          v16 = *(int (__thiscall **)(_DWORD, void *, HSTRING *))(*(_DWORD *)v33 + 52);
          WindowsDeleteString(0);
          v32 = 0;
          String = (void *)v16(v16, v15, &v32);
          if ( (int)String < 0
            || (v17 = WindowsGetStringRawBuffer(v32, &length), length > 1)
            && (Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&sourceString),
                v29 = -1,
                v30 = -1,
                String = _lambda_b862f2928fa42d4e4183ee4c5d830c80_::operator()(v25, v17 + 1, (PWSTR *)&sourceString),
                (int)String < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
              String,
              v20,
              v21,
              v22);
            Microsoft::WRL::Wrappers::HString::~HString(&v32);
            goto LABEL_14;
          }
          Microsoft::WRL::Wrappers::HString::~HString(&v32);
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v33);
          Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>((int *)&v31);
          v7 = v26;
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&sourceString);
        v29 = -1;
        v30 = -1;
        String = _lambda_b862f2928fa42d4e4183ee4c5d830c80_::operator()(v25, StringRawBuffer, (PWSTR *)&sourceString);
        if ( (int)String < 0 )
          goto LABEL_24;
      }
    }
    if ( sourceString && *sourceString )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::ReplaceChars(
        &sourceString,
        0,
        0);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v18);
      String = (void *)WindowsCreateString(sourceString, v29, v7);
      if ( (int)String < 0 )
        goto LABEL_24;
    }
    else
    {
      String = (void *)WindowsDuplicateString((HSTRING)this, v7);
      if ( (int)String < 0 )
      {
LABEL_24:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"internal\\shellcommondesktopbase\\inc\\tiles\\ShellMRTHelper.Common.h",
          String,
          v20,
          v21,
          v22);
        goto LABEL_25;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(&sourceString);
  }
  return 0;
}
