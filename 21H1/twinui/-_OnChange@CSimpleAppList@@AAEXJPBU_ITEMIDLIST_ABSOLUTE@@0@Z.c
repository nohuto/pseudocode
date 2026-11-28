/*
 * XREFs of ?_OnChange@CSimpleAppList@@AAEXJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x102B2CC5
 * Callers:
 *     ?WndProc@CSimpleAppList@@QAE_NIIJ@Z @ 0x102B255D (-WndProc@CSimpleAppList@@QAE_NIIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x102B21C6 (-ILIsChild@@YGHPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?PostMessageW@CAppListHelper@@QAE_NIIJ@Z @ 0x102B23F6 (-PostMessageW@CAppListHelper@@QAE_NIIJ@Z.c)
 *     ?_IsAppIdInEntriesToDisplay@CSimpleAppList@@AAE_NPBG@Z @ 0x102B2C5B (-_IsAppIdInEntriesToDisplay@CSimpleAppList@@AAE_NPBG@Z.c)
 *     ?IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAH@Z @ 0x103E8AB5 (-IsAppLockScreenCapable@@YGJPAUIShellItem2@@PAUIBackgroundTaskCapability@@W4LOCK_SCREEN_APPLICAT.c)
 */

void __thiscall CSimpleAppList::_OnChange(
        CSimpleAppList *this,
        int a2,
        LPCITEMIDLIST pidlChild,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  LPITEMIDLIST v5; // eax
  const ITEMIDLIST *v6; // esi
  void *v7; // edi
  int v8; // edi
  ITEMIDLIST *v9; // esi
  WPARAM v10; // [esp-10h] [ebp-28h]
  const ITEMIDLIST *pidl; // [esp+4h] [ebp-14h]
  int v12; // [esp+8h] [ebp-10h] BYREF
  LPVOID pv; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF
  void *ppvItem; // [esp+14h] [ebp-4h] BYREF

  if ( a2 == 2 || a2 == 4 )
  {
    v5 = ILFindChild(*(LPITEMIDLIST *)(*((_DWORD *)this + 33) + 12), pidlChild);
    v6 = v5;
    pidl = v5;
    if ( v5 )
    {
      if ( ILIsChild(&v5->mkid.cb) )
      {
        ppvItem = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
        if ( SHCreateItemWithParent(
               *(LPCITEMIDLIST *)(*((_DWORD *)this + 33) + 12),
               0,
               v6,
               &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &ppvItem) < 0 )
        {
LABEL_18:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
          return;
        }
        ppv = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
        if ( CoCreateInstance(&CLSID_BackgroundTaskCapability, 0, 1u, &_GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80, &ppv) < 0 )
        {
LABEL_17:
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppv);
          goto LABEL_18;
        }
        pv = 0;
        v7 = ppvItem;
        CoTaskMemFree(0);
        if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, LPVOID *))(*(_DWORD *)v7 + 68))(
               *(_DWORD *)(*(_DWORD *)v7 + 68),
               v7,
               &PKEY_AppUserModel_ID,
               &pv) >= 0 )
        {
          v12 = 0;
          if ( a2 == 4 )
          {
            v8 = 1;
            goto LABEL_12;
          }
          if ( IsAppLockScreenCapable(ppvItem, ppv, *(_DWORD *)(*((_DWORD *)this + 33) + 16), &v12) >= 0 )
          {
            v8 = 0;
            if ( v12 )
            {
LABEL_12:
              if ( !*(_DWORD *)(*((_DWORD *)this + 33) + 24)
                || CSimpleAppList::_IsAppIdInEntriesToDisplay(this, (const WCHAR *)pv) )
              {
                v9 = ILClone(pidl);
                HIDWORD(v10) = v9;
                LODWORD(v10) = 0;
                if ( !CAppListHelper::PostMessageW(*((HWND **)this + 33), v8 + 1034, v10) )
                  ILFree(v9);
              }
            }
          }
        }
        CoTaskMemFree(pv);
        goto LABEL_17;
      }
    }
  }
}
