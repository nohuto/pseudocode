/*
 * XREFs of ?CacheCurrentFileName@CFilePickerController@@IAEJXZ @ 0x1032F557
 * Callers:
 *     ?GetFormattedSaveFileName@CFilePickerController@@UAGJPAPAG@Z @ 0x10330ED0 (-GetFormattedSaveFileName@CFilePickerController@@UAGJPAPAG@Z.c)
 *     ?OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z @ 0x103379B0 (-OnSelectionChange@CFilePickerController@@UAGJPAUIFileDialog@@@Z.c)
 *     ?SetSaveFileName@CFilePickerController@@UAGJPBG@Z @ 0x10339180 (-SetSaveFileName@CFilePickerController@@UAGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z @ 0x10326DB5 (-_AppendExtension@CPickerController@@IAEJPBG0PAPAG@Z.c)
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IAE_NPBG@Z @ 0x103273E4 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IAE_NPBG@Z.c)
 */

void *__thiscall CFilePickerController::CacheCurrentFileName(CFilePickerController *this)
{
  int v2; // esi
  void *v3; // eax
  void *appended; // esi
  void *v5; // eax
  LPWSTR ExtensionW; // eax
  int v7; // edx
  int v8; // edx
  unsigned __int16 *v9; // eax
  int v10; // edx
  unsigned __int16 *StringRawBuffer; // eax
  void *v12; // eax
  unsigned __int16 *v13; // esi
  unsigned int v15; // [esp+0h] [ebp-48h]
  const char *v16; // [esp+4h] [ebp-44h]
  int v17; // [esp+8h] [ebp-40h]
  LPCWSTR pszPath; // [esp+10h] [ebp-38h] BYREF
  int v19; // [esp+14h] [ebp-34h]
  int v20; // [esp+18h] [ebp-30h]
  unsigned __int16 *v21; // [esp+1Ch] [ebp-2Ch] BYREF
  int v22; // [esp+20h] [ebp-28h]
  int v23; // [esp+24h] [ebp-24h]
  _BYTE v24[4]; // [esp+28h] [ebp-20h] BYREF
  _BYTE v25[4]; // [esp+2Ch] [ebp-1Ch] BYREF
  HSTRING v26; // [esp+30h] [ebp-18h] BYREF
  HSTRING string; // [esp+34h] [ebp-14h] BYREF
  int v28[3]; // [esp+38h] [ebp-10h] BYREF
  int v29; // [esp+44h] [ebp-4h]
  int retaddr; // [esp+4Ch] [ebp+4h]

  pszPath = 0;
  v19 = 0;
  v20 = 0;
  v29 = 0;
  v2 = *((_DWORD *)this + 152);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  v19 = -1;
  v20 = -1;
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, LPCWSTR *))(*(_DWORD *)v2 + 64))(
                 *(_DWORD *)(*(_DWORD *)v2 + 64),
                 v2,
                 &pszPath);
  appended = v3;
  if ( (int)v3 >= 0 )
  {
    v28[0] = 0;
    LOBYTE(v29) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v28);
    v5 = (void *)(*(int (__thiscall **)(_DWORD, CFilePickerController *, GUID *, int *))(*(_DWORD *)this + 84))(
                   *(_DWORD *)(*(_DWORD *)this + 84),
                   this,
                   &_GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
                   v28);
    appended = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        1832,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        v5,
        v15,
        v16,
        v17);
LABEL_36:
      LOBYTE(v29) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v28);
      goto LABEL_37;
    }
    ExtensionW = PathFindExtensionW(pszPath);
    v21 = 0;
    v22 = 0;
    v23 = 0;
    LOBYTE(v29) = 2;
    if ( !ExtensionW || !*ExtensionW )
    {
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v28[0] + 28))(
                           *(_DWORD *)(*(_DWORD *)v28[0] + 28),
                           v28[0],
                           v24);
      if ( (int)appended < 0 )
      {
        v7 = 1862;
        goto LABEL_22;
      }
      v26 = 0;
      LOBYTE(v29) = 4;
      appended = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)v28[0] + 24))(
                           *(_DWORD *)(*(_DWORD *)v28[0] + 24),
                           v28[0],
                           0,
                           &v26);
      if ( (int)appended >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
        v22 = -1;
        v23 = -1;
        StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v26, 0);
        appended = (void *)CPickerController::_AppendExtension(
                             (CPickerController *)&v21,
                             (unsigned __int16 *)pszPath,
                             StringRawBuffer,
                             &v21);
        if ( (int)appended >= 0 )
        {
          LOBYTE(v29) = 2;
          if ( v26 )
            WindowsDeleteString(v26);
          goto LABEL_32;
        }
        v10 = 1867;
      }
      else
      {
        v10 = 1866;
      }
      wil::details::in1diag3::Return_Hr(
        v10,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
        appended,
        v15,
        v16,
        v17);
      LOBYTE(v29) = 2;
      if ( v26 )
        WindowsDeleteString(v26);
      goto LABEL_35;
    }
    if ( CPickerController::_DoesFileNameExtensionMatchCurrentFilter(
           (CFilePickerController *)((char *)this + 24),
           pszPath) )
    {
      appended = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           &v21,
                           (unsigned __int16 *)pszPath,
                           0xFFFFFFFF);
      if ( (int)appended < 0 )
      {
        v7 = 1842;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          v7,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
          appended,
          v15,
          v16,
          v17);
LABEL_35:
        LOBYTE(v29) = 1;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
        goto LABEL_36;
      }
LABEL_32:
      v12 = (void *)*((_DWORD *)this + 153);
      v13 = v21;
      v21 = 0;
      v23 = 0;
      v22 = 0;
      if ( v12 )
        CoTaskMemFree(v12);
      *((_DWORD *)this + 155) = -1;
      *((_DWORD *)this + 154) = -1;
      *((_DWORD *)this + 153) = v13;
      appended = 0;
      goto LABEL_35;
    }
    appended = (void *)(*(int (__thiscall **)(_DWORD, int, _BYTE *))(*(_DWORD *)v28[0] + 28))(
                         *(_DWORD *)(*(_DWORD *)v28[0] + 28),
                         v28[0],
                         v25);
    if ( (int)appended < 0 )
    {
      v7 = 1849;
      goto LABEL_22;
    }
    string = 0;
    LOBYTE(v29) = 3;
    appended = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, HSTRING *))(*(_DWORD *)v28[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)v28[0] + 24),
                         v28[0],
                         0,
                         &string);
    if ( (int)appended >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
      v22 = -1;
      v23 = -1;
      v9 = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0);
      appended = (void *)CPickerController::_AppendExtension(
                           (CPickerController *)&v21,
                           (unsigned __int16 *)pszPath,
                           v9,
                           &v21);
      if ( (int)appended >= 0 )
      {
        LOBYTE(v29) = 2;
        if ( string )
          WindowsDeleteString(string);
        goto LABEL_32;
      }
      v8 = 1854;
    }
    else
    {
      v8 = 1853;
    }
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
      appended,
      v15,
      v16,
      v17);
    LOBYTE(v29) = 2;
    if ( string )
      WindowsDeleteString(string);
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    1828,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\picker\\filepickercontroller.cpp",
    v3,
    v15,
    v16,
    v17);
LABEL_37:
  v29 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&pszPath);
  return appended;
}
