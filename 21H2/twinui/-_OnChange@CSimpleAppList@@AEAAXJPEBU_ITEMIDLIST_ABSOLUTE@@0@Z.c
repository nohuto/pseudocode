/*
 * XREFs of ?_OnChange@CSimpleAppList@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180296F08
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802965D4 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x1802963B0 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z @ 0x180296E64 (-_IsAppIdInEntriesToDisplay@CSimpleAppList@@AEAA_NPEBG@Z.c)
 *     ?IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z @ 0x18041CB14 (-IsAppLockScreenCapable@@YAJPEAUIShellItem2@@PEAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLIC.c)
 */

void __fastcall CSimpleAppList::_OnChange(
        CSimpleAppList *this,
        int a2,
        const ITEMIDLIST *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  LPITEMIDLIST v6; // rax
  const ITEMIDLIST *v7; // rsi
  _WORD *v8; // rcx
  int v9; // r15d
  void *v10; // rbx
  ITEMIDLIST *v11; // rbx
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF
  void *ppvItem; // [rsp+88h] [rbp+48h] BYREF

  ppvItem = a4;
  if ( a2 == 2 || a2 == 4 )
  {
    v6 = ILFindChild(*(LPITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL), a3);
    v7 = v6;
    if ( v6 )
    {
      if ( !v6->mkid.cb || (v8 = (USHORT *)((char *)&v6->mkid.cb + v6->mkid.cb)) == 0LL || !*v8 )
      {
        ppvItem = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
        if ( SHCreateItemWithParent(
               *(LPCITEMIDLIST *)(*((_QWORD *)this + 25) + 24LL),
               0LL,
               v7,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &ppvItem) >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          v9 = 1;
          if ( CoCreateInstance(
                 &CLSID_BackgroundTaskCapability,
                 0LL,
                 1u,
                 &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                 &ppv) >= 0 )
          {
            v10 = ppvItem;
            pv = 0LL;
            CoTaskMemFree(0LL);
            if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v10 + 136LL))(
                   v10,
                   &PKEY_AppUserModel_ID,
                   &pv) >= 0 )
            {
              v14 = 0;
              if ( a2 == 4
                || (int)IsAppLockScreenCapable(ppvItem, ppv, *(unsigned int *)(*((_QWORD *)this + 25) + 32LL), &v14) >= 0
                && (v9 = 0, v14) )
              {
                if ( !*(_DWORD *)(*((_QWORD *)this + 25) + 48LL)
                  || CSimpleAppList::_IsAppIdInEntriesToDisplay(this, (const WCHAR *)pv) )
                {
                  v11 = ILClone(v7);
                  if ( !CAppListHelper::PostMessageW(*((CAppListHelper **)this + 25), v9 + 1034, 0LL, (LPARAM)v11) )
                    ILFree(v11);
                }
              }
            }
            CoTaskMemFree(pv);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvItem);
      }
    }
  }
}
