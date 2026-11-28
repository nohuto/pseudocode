/*
 * XREFs of _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x101A7856
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x101A776F (_anonymous_namespace_--s_ExecuteUriScheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PBG1PAPAUIUnknown@@@Z @ 0x101A2EE4 (-GetMainWindowViewPreferenceSite@@YGJPAUIMainWindowActivationInfo@Actions@ApplicationModel@Windo.c)
 *     _GetAppIdFromProgId@8 @ 0x103D3548 (_GetAppIdFromProgId@8.c)
 */

HRESULT __fastcall anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(WCHAR *a1, _DWORD **a2, unsigned __int16 *a3)
{
  HRESULT ActivationFactory; // esi
  int v5; // esi
  int v6; // edi
  int v7; // eax
  int v8; // esi
  void *v9; // edi
  PCWSTR StringRawBuffer; // eax
  IUnknown *v11; // esi
  struct Windows::ApplicationModel::Actions::IMainWindowActivationInfo *v12; // eax
  const unsigned __int16 *v14; // [esp+0h] [ebp-4Ch]
  const unsigned __int16 *v15; // [esp+0h] [ebp-4Ch]
  unsigned __int16 **v16; // [esp+4h] [ebp-48h]
  struct IUnknown **v17; // [esp+4h] [ebp-48h]
  HSTRING v19; // [esp+14h] [ebp-38h] BYREF
  void *ppv; // [esp+18h] [ebp-34h] BYREF
  int v21; // [esp+1Ch] [ebp-30h] BYREF
  int v22; // [esp+20h] [ebp-2Ch] BYREF
  IUnknown *v23; // [esp+24h] [ebp-28h] BYREF
  HSTRING string; // [esp+28h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-20h] BYREF
  int v26; // [esp+40h] [ebp-Ch]

  string = (HSTRING)a1;
  ppv = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  ActivationFactory = SHCreateAssociationRegistration(&_GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
  if ( ActivationFactory >= 0 )
  {
    v21 = 0;
    v26 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    v5 = v26;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    ActivationFactory = RoGetActivationFactory(v5, &_GUID_44a9796f_723e_4fdf_a218_033e75b0c084, &v21);
    if ( ActivationFactory >= 0 )
    {
      v22 = 0;
      v6 = v21;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
      v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (PCWSTR *)&string, a3, v14, v16);
      ActivationFactory = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v6 + 24))(
                            *(_DWORD *)(*(_DWORD *)v6 + 24),
                            v6,
                            *(_DWORD *)(v7 + 20),
                            &v22);
      if ( ActivationFactory >= 0 )
      {
        v8 = v22;
        WindowsDeleteString(0);
        string = 0;
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING *))(*(_DWORD *)v8 + 68))(
                              *(_DWORD *)(*(_DWORD *)v8 + 68),
                              v8,
                              &string);
        if ( ActivationFactory >= 0 )
        {
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
          v26 = 0;
          v9 = ppv;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
          *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = -1;
          v26 = -1;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0);
          ActivationFactory = (*(int (__thiscall **)(_DWORD, void *, PCWSTR, int, int, char *))(*(_DWORD *)v9 + 32))(
                                *(_DWORD *)(*(_DWORD *)v9 + 32),
                                v9,
                                StringRawBuffer,
                                1,
                                1,
                                &hstringHeader.Reserved.Reserved2[12]);
          if ( ActivationFactory >= 0 )
          {
            WindowsDeleteString(0);
            v19 = 0;
            ActivationFactory = GetAppIdFromProgId(*(_DWORD *)&hstringHeader.Reserved.Reserved2[12], &v19);
            if ( ActivationFactory >= 0 )
            {
              v23 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
              ActivationFactory = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IUnknown **))**a2)(
                                    **a2,
                                    a2,
                                    &_GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a,
                                    &v23);
              if ( ActivationFactory >= 0 )
              {
                v11 = v23;
                v12 = (struct Windows::ApplicationModel::Actions::IMainWindowActivationInfo *)WindowsGetStringRawBuffer(
                                                                                                v19,
                                                                                                0);
                ActivationFactory = GetMainWindowViewPreferenceSite(a1, v11, v12, a3, v15, v17);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v23);
            }
            WindowsDeleteString(v19);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  return ActivationFactory;
}
