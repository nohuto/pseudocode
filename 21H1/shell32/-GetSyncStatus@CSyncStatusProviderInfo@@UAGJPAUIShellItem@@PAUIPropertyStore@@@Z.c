/*
 * XREFs of ?GetSyncStatus@CSyncStatusProviderInfo@@UAGJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698D3B20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetProvider@CSyncStatusProviderInfo@@ABEJPAPAUISyncStatusProvider@@@Z @ 0x698D3B89 (-GetProvider@CSyncStatusProviderInfo@@ABEJPAPAUISyncStatusProvider@@@Z.c)
 *     ?GetState@CSyncStatusProviderInfo@@ABE?AW4SYNCSTATUS_PROVIDER_STATE@@XZ @ 0x698D42D8 (-GetState@CSyncStatusProviderInfo@@ABE-AW4SYNCSTATUS_PROVIDER_STATE@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall CSyncStatusProviderInfo::GetSyncStatus(
        void *ecx0,
        CSyncStatusProviderInfo *this,
        struct IShellItem *a3,
        struct IPropertyStore *a4)
{
  int Provider; // esi
  struct ISyncStatusProvider *v6; // [esp+0h] [ebp-4h] BYREF

  if ( CSyncStatusProviderInfo::GetState(this, ecx0) != 1 )
    return -2147418113;
  v6 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v6);
  Provider = CSyncStatusProviderInfo::GetProvider(this, &v6);
  if ( Provider >= 0 )
    Provider = (*(int (__thiscall **)(_DWORD, struct ISyncStatusProvider *, struct IShellItem *, void *, int, struct IPropertyStore *))(*(_DWORD *)v6 + 16))(
                 *(_DWORD *)(*(_DWORD *)v6 + 16),
                 v6,
                 a3,
                 &g_rgSyncStatusPropKeys,
                 6,
                 a4);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v6);
  return Provider;
}
