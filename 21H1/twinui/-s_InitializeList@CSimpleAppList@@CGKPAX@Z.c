/*
 * XREFs of ?s_InitializeList@CSimpleAppList@@CGKPAX@Z @ 0x102B2F60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?PostMessageW@CAppListHelper@@QAE_NIIJ@Z @ 0x102B23F6 (-PostMessageW@CAppListHelper@@QAE_NIIJ@Z.c)
 *     ?Release@CAppListHelper@@QAEKXZ @ 0x102B2519 (-Release@CAppListHelper@@QAEKXZ.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 */

unsigned int __stdcall CSimpleAppList::s_InitializeList(CAppListHelper *a1)
{
  void *v1; // edi
  IShellFolder *v2; // edi
  WPARAM v4; // [esp-10h] [ebp-34h]
  int v5; // [esp+4h] [ebp-20h] BYREF
  LPVOID ppv; // [esp+8h] [ebp-1Ch] BYREF
  void *v7; // [esp+Ch] [ebp-18h] BYREF
  int v8; // [esp+10h] [ebp-14h] BYREF
  void *ppvItem; // [esp+14h] [ebp-10h] BYREF
  LPCITEMIDLIST pidl; // [esp+18h] [ebp-Ch] BYREF
  IShellFolder *psfParent; // [esp+1Ch] [ebp-8h] BYREF
  char v12; // [esp+23h] [ebp-1h]

  if ( CoInitializeEx(0, 6u) >= 0 )
  {
    ppv = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
    if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0, 1u, &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, &ppv) >= 0 )
    {
      v7 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)a1 + 3), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v7) >= 0 )
      {
        v1 = v7;
        psfParent = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psfParent);
        if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, IShellFolder **))(*(_DWORD *)v1 + 12))(
               *(_DWORD *)(*(_DWORD *)v1 + 12),
               v1,
               0,
               &BHID_SFObject,
               &_GUID_000214e6_0000_0000_c000_000000000046,
               &psfParent) >= 0 )
        {
          v8 = 0;
          v2 = psfParent;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
          if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellFolder *, HWND, SHCONTF, IEnumIDList **), IShellFolder *, _DWORD, int, int *))v2->lpVtbl->EnumObjects)(
                 v2->lpVtbl->EnumObjects,
                 v2,
                 0,
                 64,
                 &v8) >= 0 )
          {
            v12 = 1;
            do
            {
              if ( (*(int (__thiscall **)(_DWORD, int, int, LPCITEMIDLIST *, _DWORD))(*(_DWORD *)v8 + 12))(
                     *(_DWORD *)(*(_DWORD *)v8 + 12),
                     v8,
                     1,
                     &pidl,
                     0) )
              {
                break;
              }
              ppvItem = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
              if ( SHCreateItemWithParent(0, psfParent, pidl, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppvItem) >= 0
                && IsAppLockScreenCapable(ppvItem, ppv, *((_DWORD *)a1 + 4), &v5) >= 0
                && v5 )
              {
                HIDWORD(v4) = pidl;
                LODWORD(v4) = 0;
                if ( CAppListHelper::PostMessageW((HWND *)a1, 0x40Au, v4) )
                  pidl = 0;
                else
                  v12 = 0;
              }
              ILFree((LPITEMIDLIST)pidl);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
            }
            while ( v12 );
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&psfParent);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v7);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
  }
  CAppListHelper::PostMessageW((HWND *)a1, 0x40Du, 0LL);
  CAppListHelper::Release(a1);
  return 0;
}
