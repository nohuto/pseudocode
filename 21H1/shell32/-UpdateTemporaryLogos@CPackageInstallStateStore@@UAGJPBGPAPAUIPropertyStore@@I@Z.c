/*
 * XREFs of ?UpdateTemporaryLogos@CPackageInstallStateStore@@UAGJPBGPAPAUIPropertyStore@@I@Z @ 0x69BDFF10
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z @ 0x69B4AB70 (-SHCopyPropertyStore@@YGJPAUIPropertyStore@@0@Z.c)
 *     ?GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z @ 0x69BDF6A3 (-GetTemporaryFolderForPackage@@YGJPBGPAPAG@Z.c)
 *     ?_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsStoreInstallProgress_0002@@@Z @ 0x69BE010A (-_CreateTemporaryImages@CPackageInstallStateStore@@AAEJPAUIPropertyStore@@PBGW4__MIDL_IWindowsSt.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z @ 0x69BE0472 (-_GetCurrentInstallationState@CPackageInstallStateStore@@AAEKPBG0@Z.c)
 */

HRESULT __thiscall CPackageInstallStateStore::UpdateTemporaryLogos(
        CPackageInstallStateStore *ecx0,
        CPackageInstallStateStore *this,
        unsigned __int16 *a3,
        struct IPropertyStore **a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  HRESULT TemporaryFolderForPackage; // edi
  int v7; // eax
  _DWORD *v8; // esi
  _DWORD *v9; // edi
  struct IPropertyStore **v10; // eax
  _DWORD *v11; // eax
  int v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-40h]
  void **v15; // [esp+4h] [ebp-3Ch]
  void *v16; // [esp+14h] [ebp-2Ch] BYREF
  struct IPropertyStore **v17; // [esp+18h] [ebp-28h]
  LPVOID pv; // [esp+1Ch] [ebp-24h] BYREF
  char *v19; // [esp+20h] [ebp-20h] BYREF
  int v20; // [esp+24h] [ebp-1Ch]
  int v21; // [esp+28h] [ebp-18h]
  void *ppv[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v23; // [esp+3Ch] [ebp-4h]

  v5 = 0;
  TemporaryFolderForPackage = 0;
  v17 = a4;
  if ( CPackageInstallStateStore::_GetCurrentInstallationState(ecx0, (const unsigned __int16 *)ecx0, a3) == 7 )
  {
    pv = 0;
    TemporaryFolderForPackage = ULongLongToULong(4LL * a5, (unsigned int *)&v16);
    if ( TemporaryFolderForPackage >= 0 )
    {
      v7 = CTCoAllocPolicy::Alloc((IMalloc *)1, 0, __PAIR64__(&pv, (unsigned int)v16), v14, v15);
      v8 = pv;
      TemporaryFolderForPackage = v7;
      if ( v7 >= 0 )
      {
        v19 = 0;
        v20 = 0;
        v21 = 0;
        v23 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
        v20 = -1;
        v21 = -1;
        TemporaryFolderForPackage = GetTemporaryFolderForPackage((int)a3, &v19);
        if ( TemporaryFolderForPackage >= 0 )
        {
          if ( a5 )
          {
            v9 = v8;
            v10 = (struct IPropertyStore **)((char *)v17 - (char *)v8);
            v17 = (struct IPropertyStore **)((char *)v17 - (int)v8);
            v16 = (void *)a5;
            do
            {
              ppv[0] = 0;
              LOBYTE(v23) = 1;
              *v9 = *(_DWORD *)((char *)v9 + (_DWORD)v10);
              if ( PSCreateMemoryPropertyStore(&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv) >= 0
                && SHCopyPropertyStore((int)ppv[0], *(_DWORD *)((char *)v9 + (_DWORD)v17)) >= 0
                && CPackageInstallStateStore::_CreateTemporaryImages(ppv[0], v19, 6) >= 0 )
              {
                *v9 = ppv[0];
              }
              (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v9 + 4))(*(_DWORD *)(*(_DWORD *)*v9 + 4), *v9);
              LOBYTE(v23) = 2;
              CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(ppv);
              v10 = v17;
              ++v9;
              v16 = (char *)v16 - 1;
            }
            while ( v16 );
          }
          ppv[0] = 0;
          LOBYTE(v23) = 3;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
          TemporaryFolderForPackage = CoCreateInstance(
                                        &CLSID_PackageInformation,
                                        0,
                                        1u,
                                        &_GUID_30b86da2_8355_4695_87e6_4f9bc0d069b0,
                                        ppv);
          if ( TemporaryFolderForPackage >= 0 )
          {
            TemporaryFolderForPackage = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, int))(*(_DWORD *)ppv[0] + 16))(
                                          *(_DWORD *)(*(_DWORD *)ppv[0] + 16),
                                          ppv[0],
                                          a3,
                                          3);
            if ( TemporaryFolderForPackage >= 0 )
            {
              TemporaryFolderForPackage = (*(int (__thiscall **)(_DWORD, void *, LPVOID, unsigned int))(*(_DWORD *)ppv[0] + 24))(
                                            *(_DWORD *)(*(_DWORD *)ppv[0] + 24),
                                            ppv[0],
                                            pv,
                                            a5);
              if ( TemporaryFolderForPackage >= 0 )
                TemporaryFolderForPackage = (*(int (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)ppv[0] + 60))(
                                              *(_DWORD *)(*(_DWORD *)ppv[0] + 60),
                                              ppv[0],
                                              0);
            }
          }
          LOBYTE(v23) = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
        }
        if ( a5 )
        {
          v11 = pv;
          do
          {
            v12 = v11[v5];
            if ( v12 )
            {
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
              v11 = pv;
            }
            ++v5;
          }
          while ( v5 < a5 );
        }
        CoTaskMemFree(pv);
        v23 = 4;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
      }
    }
  }
  return TemporaryFolderForPackage;
}
