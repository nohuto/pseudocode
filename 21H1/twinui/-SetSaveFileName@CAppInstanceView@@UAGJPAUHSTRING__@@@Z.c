/*
 * XREFs of ?SetSaveFileName@CAppInstanceView@@UAGJPAUHSTRING__@@@Z @ 0x1030F580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z @ 0x100A619A (-Initialize@String@Internal@Windows@@QAEJABQAUHSTRING__@@@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z @ 0x100ABA42 (-_ConstructorHelper@StringReference@Internal@Windows@@AAEXPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z @ 0x102851A8 (-GetLpcwstr@String@Internal@Windows@@QBEJPAPBG@Z.c)
 *     ?GetAllowedFileTypes@CAppInstanceView@@UAGJPAPAU?$IVectorView@PAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1030B040 (-GetAllowedFileTypes@CAppInstanceView@@UAGJPAPAU-$IVectorView@PAUHSTRING__@@@Collections@Foundat.c)
 *     ?_IsVisible@CAppInstanceView@@AAE_NXZ @ 0x10311355 (-_IsVisible@CAppInstanceView@@AAE_NXZ.c)
 */

int __stdcall CAppInstanceView::SetSaveFileName(CAppInstanceView *this, HSTRING a2)
{
  int Lpcwstr; // esi
  LPWSTR ExtensionW; // eax
  int v4; // edi
  _BYTE v6[4]; // [esp+10h] [ebp-40h] BYREF
  HSTRING v7; // [esp+14h] [ebp-3Ch] BYREF
  LPCWSTR pszPath; // [esp+18h] [ebp-38h] BYREF
  int v9; // [esp+1Ch] [ebp-34h] BYREF
  void *ppvOut; // [esp+20h] [ebp-30h] BYREF
  char v11; // [esp+27h] [ebp-29h] BYREF
  HSTRING string[9]; // [esp+28h] [ebp-28h] BYREF
  int v13; // [esp+4Ch] [ebp-4h]

  v7 = a2;
  if ( !CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 40)) )
    return -2147024891;
  string[0] = a2;
  Lpcwstr = Windows::Internal::String::GetLpcwstr(string, (const unsigned __int16 **)&pszPath);
  if ( Lpcwstr >= 0 )
  {
    ExtensionW = PathFindExtensionW(pszPath);
    ppvOut = ExtensionW;
    if ( ExtensionW && *ExtensionW )
    {
      v9 = 0;
      v13 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      Lpcwstr = (int)CAppInstanceView::GetAllowedFileTypes((int)this, &v9);
      if ( Lpcwstr >= 0 )
      {
        v4 = v9;
        Windows::Internal::StringReference::_ConstructorHelper(string, (PCWSTR)ppvOut);
        Lpcwstr = (*(int (__thiscall **)(_DWORD, int, HSTRING, _BYTE *, char *))(*(_DWORD *)v4 + 32))(
                    *(_DWORD *)(*(_DWORD *)v4 + 32),
                    v4,
                    string[0],
                    v6,
                    &v11);
        if ( Lpcwstr >= 0 )
        {
          if ( v11 )
          {
            ppvOut = 0;
            LOBYTE(v13) = 1;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
            Lpcwstr = IUnknown_QueryService(
                        *((IUnknown **)this - 6),
                        &IID_IFilePickerInternal,
                        &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                        &ppvOut);
            if ( Lpcwstr >= 0 )
            {
              Lpcwstr = (*(int (__thiscall **)(_DWORD, void *, LPCWSTR))(*(_DWORD *)ppvOut + 12))(
                          *(_DWORD *)(*(_DWORD *)ppvOut + 12),
                          ppvOut,
                          pszPath);
              if ( Lpcwstr >= 0 )
                Lpcwstr = Windows::Internal::String::Initialize((HSTRING *)this + 37, &v7);
            }
            LOBYTE(v13) = 0;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
          }
          else
          {
            Lpcwstr = -2147024809;
          }
        }
      }
      v13 = -1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
    }
    else
    {
      return -2147024809;
    }
  }
  return Lpcwstr;
}
