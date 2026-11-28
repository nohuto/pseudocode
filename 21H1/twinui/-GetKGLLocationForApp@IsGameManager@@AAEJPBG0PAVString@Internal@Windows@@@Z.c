/*
 * XREFs of ?GetKGLLocationForApp@IsGameManager@@AAEJPBG0PAVString@Internal@Windows@@@Z @ 0x100B548F
 * Callers:
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z @ 0x100B3A61 (-UpdateGameDVRKGLCopy@IsGameManager@@AAEXKPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z @ 0x100B3E98 (--$-0$0CJ@@StringReference@Internal@Windows@@QAE@AAY0CJ@$$CBG@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z @ 0x100B401C (-GetPackageFullNameFromAppId@CallerIdentity@@YGJPBGPAPAG@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall IsGameManager::GetKGLLocationForApp(
        IsGameManager *this,
        const unsigned __int16 *a2,
        PCWSTR pszPathIn,
        struct Windows::Internal::String *a4)
{
  HSTRING *v4; // eax
  int ActivationFactory; // edi
  void *v6; // eax
  int v7; // esi
  int v8; // ecx
  int v9; // ecx
  const unsigned __int16 *StringRawBuffer; // eax
  size_t v12; // [esp-Ch] [ebp-494h]
  const WCHAR *v13; // [esp+0h] [ebp-488h]
  const char *v14; // [esp+4h] [ebp-484h]
  int v15; // [esp+8h] [ebp-480h]
  int v16; // [esp+14h] [ebp-474h] BYREF
  int v17; // [esp+18h] [ebp-470h] BYREF
  LPVOID pv; // [esp+1Ch] [ebp-46Ch] BYREF
  int v19; // [esp+20h] [ebp-468h]
  int v20; // [esp+24h] [ebp-464h]
  int v21; // [esp+28h] [ebp-460h] BYREF
  int v22; // [esp+2Ch] [ebp-45Ch] BYREF
  HSTRING v23; // [esp+30h] [ebp-458h] BYREF
  HSTRING v24; // [esp+34h] [ebp-454h] BYREF
  HSTRING v25; // [esp+38h] [ebp-450h] BYREF
  HSTRING string; // [esp+50h] [ebp-438h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+54h] [ebp-434h] BYREF
  WCHAR pszPathOut[526]; // [esp+68h] [ebp-420h] BYREF
  int v29; // [esp+484h] [ebp-4h]

  v16 = 0;
  v29 = 6;
  v17 = 0;
  v21 = 0;
  v22 = 0;
  pv = 0;
  v19 = 0;
  v20 = 0;
  v23 = 0;
  v24 = 0;
  v4 = Windows::Internal::StringReference::StringReference(&v25, (const unsigned __int16 (*)[41])this);
  ActivationFactory = RoGetActivationFactory(*v4, &_GUID_0450ce77_af0d_40ac_93fd_1e5d48c89419, &v16);
  if ( ActivationFactory < 0 )
    goto LABEL_31;
  v19 = -1;
  v20 = -1;
  ActivationFactory = CallerIdentity::GetPackageFullNameFromAppId(a2, &pv);
  if ( ActivationFactory < 0 )
    goto LABEL_17;
  ActivationFactory = pv
                    ? Windows::Internal::String::_InitializeHelper(
                        (Windows::Internal::String *)&v23,
                        (const unsigned __int16 *)pv)
                    : -2147467261;
  if ( ActivationFactory < 0 )
  {
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)ActivationFactory,
      (unsigned int)v13,
      v14,
      v15);
    goto LABEL_17;
  }
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING, int *))(*(_DWORD *)v16 + 208))(
                 *(_DWORD *)(*(_DWORD *)v16 + 208),
                 v16,
                 0,
                 v23,
                 &v17);
  v7 = (int)v6;
  ActivationFactory = -2147023728;
  if ( v6 != (void *)-2147023728 )
  {
    if ( (int)v6 >= 0 )
    {
      if ( WindowsCreateStringReference(
             L"Windows.Internal.StateRepository.PackageLocation",
             0x30u,
             &hstringHeader,
             &string) < 0 )
        RaiseException(0xC000000D, 1u, 0, 0);
      ActivationFactory = RoGetActivationFactory(string, &_GUID_b8c8be3c_3a39_4e73_b4ba_c70d91d1b8ea, &v21);
      if ( ActivationFactory >= 0 )
      {
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v21 + 48))(
                              *(_DWORD *)(*(_DWORD *)v21 + 48),
                              v21,
                              v17,
                              &v22);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v22 + 64))(
                                *(_DWORD *)(*(_DWORD *)v22 + 64),
                                v22,
                                &v24);
          if ( ActivationFactory >= 0 )
          {
            if ( pszPathIn )
            {
              HIDWORD(v12) = WindowsGetStringRawBuffer(v24, 0);
              LODWORD(v12) = 520;
              ActivationFactory = PathCchCombine(pszPathOut, v12, pszPathIn, v13);
              if ( ActivationFactory >= 0 )
              {
                ActivationFactory = Windows::Internal::String::_InitializeHelper(
                                      a4,
                                      (const unsigned __int16 *)pszPathOut);
                if ( ActivationFactory >= 0 )
                {
LABEL_16:
                  ActivationFactory = 0;
                  goto LABEL_17;
                }
              }
            }
            else
            {
              StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v24, 0);
              if ( StringRawBuffer )
                ActivationFactory = Windows::Internal::String::_InitializeHelper(a4, StringRawBuffer);
              else
                ActivationFactory = -2147467261;
              if ( ActivationFactory >= 0 )
                goto LABEL_16;
            }
          }
        }
      }
      goto LABEL_31;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      v6,
      (unsigned int)v13,
      v14,
      v15);
    ActivationFactory = v7;
  }
LABEL_17:
  LOBYTE(v29) = 5;
  if ( v24 )
    WindowsDeleteString(v24);
  LOBYTE(v29) = 4;
  if ( v23 )
    WindowsDeleteString(v23);
  LOBYTE(v29) = 3;
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0;
  }
  LOBYTE(v29) = 2;
  v8 = v22;
  v19 = 0;
  v20 = 0;
  if ( v22 )
  {
    v22 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  LOBYTE(v29) = 1;
  v9 = v21;
  if ( v21 )
  {
    v21 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  LOBYTE(v29) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17);
  v29 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  return ActivationFactory;
}
