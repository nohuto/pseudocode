/*
 * XREFs of ?ConvertMSUriToFileUri@@YGJPAUIPropertyStore@@PAUIUri@@PAGPAPAU2@@Z @ 0x69BE14BB
 * Callers:
 *     ?ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z @ 0x69BE20F3 (-ValidateThumbnailUrl@@YGJPAUIPropertyStore@@PBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x69A2697F (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z @ 0x69CEAC74 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YGJPBGIPAIPAPAUPACKAGE_INFO@@@Z.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z @ 0x69CEAE34 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YGJPBGPAPAG@Z.c)
 */

int __userpurge ConvertMSUriToFileUri@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IPropertyStore *a3,
        struct IUri *a4,
        unsigned __int16 *a5,
        struct IUri **a6)
{
  int SinglePackageFullNameFromPackageFamilyName; // edi
  int v7; // eax
  HANDLE CurrentProcess; // eax
  signed int LastError; // eax
  bool v10; // sf
  HANDLE v11; // ecx
  void *v12; // ecx
  LPCWCH v13; // ecx
  int v15[5]; // [esp-18h] [ebp-6Ch] BYREF
  LPARAM v16; // [esp-4h] [ebp-58h]
  unsigned __int16 *v17; // [esp+4h] [ebp-50h]
  unsigned __int16 **v18; // [esp+8h] [ebp-4Ch]
  int v19; // [esp+10h] [ebp-44h] BYREF
  int v20; // [esp+14h] [ebp-40h]
  int v21; // [esp+18h] [ebp-3Ch] BYREF
  struct IUri *v22; // [esp+1Ch] [ebp-38h]
  unsigned __int16 *v23; // [esp+20h] [ebp-34h] BYREF
  int v24; // [esp+24h] [ebp-30h]
  int v25; // [esp+28h] [ebp-2Ch]
  unsigned int v26; // [esp+2Ch] [ebp-28h] BYREF
  int v27; // [esp+30h] [ebp-24h]
  int v28; // [esp+34h] [ebp-20h]
  LPVOID pv; // [esp+38h] [ebp-1Ch] BYREF
  LPCWCH lpString1; // [esp+3Ch] [ebp-18h] BYREF
  HANDLE TokenHandle[4]; // [esp+40h] [ebp-14h] BYREF
  int v32; // [esp+50h] [ebp-4h]

  v20 = a1;
  lpString1 = (LPCWCH)a3;
  v22 = a4;
  v19 = a2;
  a4->__vftable = 0;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v32 = 1;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  v24 = -1;
  v25 = -1;
  qmemcpy(v15, PKEY_AppUserModel_PackageFamilyName, sizeof(v15));
  SinglePackageFullNameFromPackageFamilyName = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                                 &v19,
                                                 v15[0],
                                                 v15[1],
                                                 v15[2],
                                                 v15[3],
                                                 v15[4],
                                                 &v23);
  if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
  {
    v26 = 0;
    v27 = 0;
    v28 = 0;
    LOBYTE(v32) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
    v27 = -1;
    v28 = -1;
    SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                                                   (CallerIdentity *)HIDWORD(v16),
                                                   v17,
                                                   v18);
    if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
    {
      pv = 0;
      LOBYTE(v32) = 3;
      SinglePackageFullNameFromPackageFamilyName = CallerIdentity::GetPackageInfoFromPackageFullName(
                                                     (CallerIdentity *)&v21,
                                                     (const unsigned __int16 *)&pv,
                                                     HIDWORD(v16),
                                                     (unsigned int *)v17,
                                                     (struct PACKAGE_INFO **)v18);
      if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
      {
        LODWORD(v16) = 0;
        v7 = CompareStringEx(&pszSubIdList, 1u, lpString1, -1, L"ms-appdata", -1, 0, 0, v16);
        TokenHandle[0] = 0;
        if ( v7 == 2 )
        {
          LOBYTE(v32) = 4;
          CurrentProcess = GetCurrentProcess();
          if ( OpenProcessToken(CurrentProcess, 8u, TokenHandle) )
          {
            SinglePackageFullNameFromPackageFamilyName = AppDataIUriToFileIUri(
                                                           v20,
                                                           pv,
                                                           v21,
                                                           AppDataUriCallbackViaStateAPIset,
                                                           TokenHandle[0],
                                                           v22);
          }
          else
          {
            LastError = GetLastError();
            SinglePackageFullNameFromPackageFamilyName = LastError;
            v10 = LastError < 0;
            if ( LastError > 0 )
            {
              SinglePackageFullNameFromPackageFamilyName = (unsigned __int16)LastError | 0x80070000;
              v10 = 1;
            }
            if ( !v10 )
              SinglePackageFullNameFromPackageFamilyName = -2147467259;
          }
          LOBYTE(v32) = 5;
          v11 = TokenHandle[0];
          TokenHandle[0] = 0;
          if ( !CAutoHandle_Policy<void *>::IsEmpty(v11) )
            CloseHandle(v12);
        }
        else
        {
          LOBYTE(v32) = 6;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)TokenHandle);
          SinglePackageFullNameFromPackageFamilyName = CoCreateInstance(
                                                         &_GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                                                         0,
                                                         1u,
                                                         &_GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                                                         TokenHandle);
          if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
          {
            SinglePackageFullNameFromPackageFamilyName = (*(int (__thiscall **)(_DWORD, HANDLE, unsigned int))(*(_DWORD *)TokenHandle[0] + 20))(
                                                           *(_DWORD *)(*(_DWORD *)TokenHandle[0] + 20),
                                                           TokenHandle[0],
                                                           v26);
            if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
            {
              lpString1 = 0;
              LOBYTE(v32) = 7;
              SinglePackageFullNameFromPackageFamilyName = (*(int (__thiscall **)(_DWORD, HANDLE, GUID *, LPCWCH *))(*(_DWORD *)TokenHandle[0] + 28))(
                                                             *(_DWORD *)(*(_DWORD *)TokenHandle[0] + 28),
                                                             TokenHandle[0],
                                                             &_GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd,
                                                             &lpString1);
              if ( SinglePackageFullNameFromPackageFamilyName >= 0 )
                SinglePackageFullNameFromPackageFamilyName = AppXIUriToFileIUri(v20, lpString1, pv, v21, v22);
              LOBYTE(v32) = 6;
              v13 = lpString1;
              if ( lpString1 )
              {
                lpString1 = 0;
                (*(void (__thiscall **)(_DWORD, LPCWCH))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
              }
            }
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)TokenHandle);
        }
      }
      LOBYTE(v32) = 8;
      CoTaskMemFree(pv);
    }
    LOBYTE(v32) = 9;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v26);
  }
  LOBYTE(v32) = 10;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v23);
  v32 = 11;
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v19);
  return SinglePackageFullNameFromPackageFamilyName;
}
