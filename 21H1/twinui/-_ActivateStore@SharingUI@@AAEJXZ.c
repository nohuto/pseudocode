/*
 * XREFs of ?_ActivateStore@SharingUI@@AAEJXZ @ 0x1037E5A6
 * Callers:
 *     ?OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z @ 0x1037DC00 (-OnEvent@SharingUI@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QAEXXZ @ 0x1037E27E (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QAEXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1037F3FB (-_GetDataFormatsQuery@SharingUI@@AAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@I.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AAEJAAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1037F637 (-_GetFileExtensionsQuery@SharingUI@@AAEJAAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@.c)
 */

void *__thiscall SharingUI::_ActivateStore(SharingUI *this)
{
  void *LastError; // esi
  int v3; // edx
  void *v4; // eax
  void *FileExtensionsQuery; // eax
  void *DataFormatsQuery; // eax
  const WCHAR *v7; // eax
  const WCHAR *v8; // ecx
  void *v9; // eax
  size_t v11; // [esp-4h] [ebp-80h]
  void *v12; // [esp+0h] [ebp-7Ch]
  const char *v13; // [esp+4h] [ebp-78h]
  const char *v14; // [esp+8h] [ebp-74h]
  SHELLEXECUTEINFOW pExecInfo; // [esp+Ch] [ebp-70h] BYREF
  _DWORD v16[3]; // [esp+48h] [ebp-34h] BYREF
  _DWORD v17[3]; // [esp+54h] [ebp-28h] BYREF
  _DWORD v18[3]; // [esp+60h] [ebp-1Ch] BYREF
  _DWORD v19[3]; // [esp+6Ch] [ebp-10h] BYREF
  char v20; // [esp+7Bh] [ebp-1h] BYREF
  void *retaddr; // [esp+80h] [ebp+4h]

  v20 = 0;
  memset(v19, 0, sizeof(v19));
  LastError = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 35) + 52))(
                        *(_DWORD *)(**((_DWORD **)this + 35) + 52),
                        *((_DWORD *)this + 35),
                        &v20);
  if ( (int)LastError < 0 )
  {
    v3 = 375;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      LastError,
      HIDWORD(v11),
      v13,
      (int)v14);
    goto LABEL_23;
  }
  LastError = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        v19,
                        L"ms-windows-store://Assoc/?referrer=sharepicker&tags=",
                        0xFFFFFFFF);
  if ( (int)LastError < 0 )
  {
    v3 = 376;
    goto LABEL_5;
  }
  if ( v20 )
  {
    v4 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                   v19,
                   L"shareTargetDataFormat-Uri");
    if ( (int)v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v4,
        HIDWORD(v11),
        v13,
        (int)v14);
  }
  else
  {
    memset(v17, 0, sizeof(v17));
    FileExtensionsQuery = (void *)SharingUI::_GetFileExtensionsQuery(this, v17);
    if ( (int)FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        FileExtensionsQuery,
        HIDWORD(v11),
        v13,
        (int)v14);
    memset(v18, 0, sizeof(v18));
    DataFormatsQuery = (void *)SharingUI::_GetDataFormatsQuery(this, v18);
    if ( (int)DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        DataFormatsQuery,
        HIDWORD(v11),
        v13,
        (int)v14);
    v7 = (const WCHAR *)v18[0];
    memset(v16, 0, sizeof(v16));
    if ( !v18[0] )
      v7 = &pszDefault;
    v8 = (const WCHAR *)v17[0];
    if ( !v17[0] )
      v8 = &pszDefault;
    v9 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                   0,
                   (size_t *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                   v19,
                   (unsigned int)L"%s%s",
                   v8,
                   v7);
    if ( (int)v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        v9,
        HIDWORD(v11),
        v13,
        (int)v14);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v18);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v17);
  }
  LODWORD(v11) = 56;
  pExecInfo.cbSize = 60;
  memset(&pExecInfo.fMask, 0, v11);
  pExecInfo.lpFile = (LPCWSTR)v19[0];
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 368));
    LastError = 0;
  }
  else
  {
    LastError = (void *)wil::details::in1diag3::Return_GetLastError(
                          (int)retaddr,
                          (wil::details::in1diag3 *)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                          v12,
                          (unsigned int)v13,
                          v14);
  }
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v19);
  return LastError;
}
