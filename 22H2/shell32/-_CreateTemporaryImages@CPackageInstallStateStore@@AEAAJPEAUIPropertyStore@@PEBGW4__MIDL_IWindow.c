/*
 * XREFs of ?_CreateTemporaryImages@CPackageInstallStateStore@@AEAAJPEAUIPropertyStore@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x18041DC94
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18041C0F0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z @ 0x18041DA30 (-UpdateTemporaryLogos@CPackageInstallStateStore@@UEAAJPEBGPEAPEAUIPropertyStore@@I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180028EA4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180203718 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z @ 0x18041E204 (-_GetImageExtension@CPackageInstallStateStore@@AEAAJPEAG0_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPackageInstallStateStore::_CreateTemporaryImages(__int64 a1, __int64 a2, const WCHAR *a3, int a4)
{
  int v6; // ebx
  int v7; // eax
  _QWORD *v8; // rdi
  __int64 v9; // r14
  unsigned __int16 *v10; // r12
  _OWORD *v11; // rax
  CPackageInstallStateStore *v12; // rcx
  unsigned __int64 v13; // r9
  const WCHAR *v14; // rsi
  signed int ImageExtension; // eax
  BOOL v16; // eax
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v19[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+68h] [rbp-A0h]
  LPCWSTR v21[3]; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpExistingFileName; // [rsp+90h] [rbp-78h] BYREF
  __int64 v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v25; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-58h]
  __int64 v27; // [rsp+B8h] [rbp-50h]
  unsigned __int16 v28[12]; // [rsp+C0h] [rbp-48h] BYREF
  WCHAR NewFileName[264]; // [rsp+D8h] [rbp-30h] BYREF

  v18 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  v26 = -1LL;
  v27 = -1LL;
  *(_OWORD *)&v19[1] = PKEY_AppUserModel_PackageRelativeApplicationID;
  v20 = 22;
  v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v18, (__int128 *)&v19[1], &v25);
  if ( v6 >= 0 )
  {
    v7 = SHCreateDirectoryExW(0LL, a3, 0LL);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    if ( v6 == -2147024816 || v6 == -2147024713 )
      v6 = 0;
    if ( v6 >= 0 )
    {
      v6 = -2147467259;
      v8 = &off_1805FAED0;
      v9 = 4LL;
      v10 = v25;
      do
      {
        lpExistingFileName = 0LL;
        v23 = 0LL;
        v24 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v23 = -1LL;
        v24 = -1LL;
        v11 = (_OWORD *)*v8;
        *(_OWORD *)&v19[1] = *(_OWORD *)*v8;
        v20 = *((_DWORD *)v11 + 4);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    &v18,
                    (__int128 *)&v19[1],
                    (unsigned __int16 **)&lpExistingFileName) >= 0 )
        {
          v14 = lpExistingFileName;
          ImageExtension = CPackageInstallStateStore::_GetImageExtension(
                             v12,
                             (unsigned __int16 *)lpExistingFileName,
                             v28,
                             v13);
          if ( ImageExtension >= 0 )
          {
            ImageExtension = StringCchPrintfW(NewFileName, 260LL, L"%s\\%s-%s.%s", a3, v10, v8[1], v28);
            if ( ImageExtension >= 0 )
            {
              v16 = a4 == 6 ? MoveFileExW(v14, NewFileName, 3u) : CopyFileW(v14, NewFileName, 0);
              ImageExtension = v16 ? 0 : ResultFromKnownLastError();
              if ( ImageExtension >= 0 )
              {
                LOWORD(v21[0]) = 31;
                v21[1] = NewFileName;
                ImageExtension = (*(__int64 (__fastcall **)(__int64, _QWORD, LPCWSTR *))(*(_QWORD *)v18 + 48LL))(
                                   v18,
                                   *v8,
                                   v21);
              }
            }
          }
          if ( v6 < 0 )
            v6 = ImageExtension;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpExistingFileName);
        v8 += 2;
        --v9;
      }
      while ( v9 );
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v18);
  return (unsigned int)v6;
}
