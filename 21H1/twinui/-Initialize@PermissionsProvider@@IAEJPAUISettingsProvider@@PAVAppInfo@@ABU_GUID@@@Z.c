/*
 * XREFs of ?Initialize@PermissionsProvider@@IAEJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@@Z @ 0x10401700
 * Callers:
 *     ?Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z @ 0x104015D6 (-Create@PermissionsProvider@@SGJPAUISettingsProvider@@PAVAppInfo@@ABU_GUID@@PAPAV1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@CAgileObjectContainer@@QAEKXZ @ 0x1011C051 (-Release@CAgileObjectContainer@@QAEKXZ.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV0@@Z @ 0x10401482 (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SGJPAUISettingsCollection@@PAPAV.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z @ 0x10401510 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SGJPAUISettingsProvider@@PAPAV0@@Z.c)
 */

HRESULT __thiscall PermissionsProvider::Initialize(
        PermissionsProvider *this,
        struct IUnknown *a2,
        struct AppInfo *a3,
        const struct _GUID *a4)
{
  CAgileObjectContainer *v5; // ecx
  HRESULT v6; // esi
  CAgileObjectContainer *v7; // ecx
  struct IUnknown *v9; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 2) = GetCurrentThreadId();
  *(struct _GUID *)((char *)this + 12) = *a4;
  v5 = *(CAgileObjectContainer **)this;
  if ( *(_DWORD *)this )
  {
    *(_DWORD *)this = 0;
    CAgileObjectContainer::Release(v5);
  }
  v6 = CAgileObjectContainer::CreateInstance<ISettingsProvider>(a2, (CAgileObjectContainer **)this);
  if ( v6 >= 0 )
  {
    ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, char *))a2->__vftable[1].Release)(
      a2->__vftable[1].Release,
      a2,
      (char *)this + 28);
    ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, char *))a2->__vftable[2].QueryInterface)(
      a2->__vftable[2].QueryInterface,
      a2,
      (char *)this + 32);
    v9 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    v6 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, _DWORD, _DWORD, struct IUnknown **))a2->__vftable[1].AddRef)(
           a2->__vftable[1].AddRef,
           a2,
           *((_DWORD *)a3 + 5),
           *((_DWORD *)a3 + 9),
           &v9);
    if ( v6 >= 0 )
    {
      v7 = (CAgileObjectContainer *)*((_DWORD *)this + 1);
      if ( v7 )
      {
        *((_DWORD *)this + 1) = 0;
        CAgileObjectContainer::Release(v7);
      }
      v6 = CAgileObjectContainer::CreateInstance<ISettingsCollection>(v9, (CAgileObjectContainer **)this + 1);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  }
  return v6;
}
