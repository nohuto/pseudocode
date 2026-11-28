/*
 * XREFs of ?_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KABU_GUID@@PAPAX@Z @ 0x69C41C3D
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x69C4122E (-_OnBindToObject@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@PAUIBindCtx.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAPAX@Z @ 0x69C40EAB (-_CreatePropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@ABU_GUID@@PAP.c)
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SGJPAUIPropertyStoreFactory@@PAUIShellFolder@@PAUIPropertyStore@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C41D62 (-s_CreateInstance@CDelegatePropStoreFactory@@SGJPAUIPropertyStoreFactory@@PAUIShellFolder@@PAUIP.c)
 */

HRESULT __thiscall CLibrariesFolderBase::_WrapPropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct IUnknown *a4,
        char a5,
        struct _GUID *riid,
        struct IShellItem *ppv)
{
  struct IUnknown *v7; // edi
  CLibrariesFolderBase *v8; // ecx
  struct IShellFolder *v9; // ecx
  HRESULT PropertyStore; // edi
  CLibrariesFolderBase *v11; // ecx
  const struct _GUID *v13; // [esp+0h] [ebp-30h]
  const struct _GUID *v14; // [esp+0h] [ebp-30h]
  const struct _GUID *v15; // [esp+4h] [ebp-2Ch]
  void **v16; // [esp+4h] [ebp-2Ch]
  IUnknown *v17; // [esp+1Ch] [ebp-14h] BYREF
  void *v18; // [esp+20h] [ebp-10h] BYREF
  IUnknown *prgpunkStores; // [esp+24h] [ebp-Ch] BYREF
  struct IShellFolder *v20; // [esp+28h] [ebp-8h]

  v7 = a4;
  v20 = a2;
  ppv->lpVtbl = 0;
  if ( IsEqualGUID(v13, v15) )
  {
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, void **))a4->QueryInterface)(
           a4->QueryInterface,
           a4,
           &_GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           &v18) < 0 )
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, struct _GUID *, struct IShellItem *))v7->QueryInterface)(
               v7->QueryInterface,
               v7,
               riid,
               ppv);
    PropertyStore = CLibrariesFolderBase::_CreatePropertyStore(v8, v20, a3, (const struct _GUID *)v8, (void **)&v17);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CDelegatePropStoreFactory::s_CreateInstance(v17, v9, riid, ppv, v14, v16);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v17->Release)(v17->Release, v17);
    }
  }
  else
  {
    if ( !IsEqualGUID(v14, (const struct _GUID *)v16)
      || (a5 & 3) != 0
      || CLibrariesFolderBase::_CreatePropertyStore(v11, v20, a3, (const struct _GUID *)v11, &v18) < 0 )
    {
      return ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, struct _GUID *, struct IShellItem *))v7->QueryInterface)(
               v7->QueryInterface,
               v7,
               riid,
               ppv);
    }
    prgpunkStores = (IUnknown *)v18;
    v20 = (struct IShellFolder *)a4;
    PropertyStore = PSCreateMultiplexPropertyStore(&prgpunkStores, 2u, riid, (void **)&ppv->lpVtbl);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  if ( PropertyStore < 0 )
  {
    v7 = a4;
    return ((int (__thiscall *)(_DWORD, struct IUnknown *, struct _GUID *, struct IShellItem *))v7->QueryInterface)(
             v7->QueryInterface,
             v7,
             riid,
             ppv);
  }
  return PropertyStore;
}
