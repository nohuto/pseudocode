/*
 * XREFs of ?s_CreateInstance@CDelegatePropStoreFactory@@SGJPAUIPropertyStoreFactory@@PAUIShellFolder@@PAUIPropertyStore@@PAUIShellItem@@ABU_GUID@@PAPAX@Z @ 0x69C41D62
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KABU_GUID@@PAPAX@Z @ 0x69C41C3D (-_WrapPropertyStore@CLibrariesFolderBase@@AAEJPAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIUnknown@@KA.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CDelegatePropStoreFactory@@UAGKXZ @ 0x69C407A0 (-Release@CDelegatePropStoreFactory@@UAGKXZ.c)
 */

HRESULT __userpurge CDelegatePropStoreFactory::s_CreateInstance@<eax>(
        IUnknown *a1@<ecx>,
        IUnknown *a2,
        struct IShellFolder *a3,
        IID *riid,
        struct IShellItem *ppv,
        const struct _GUID *a6,
        void **a7)
{
  HRESULT v7; // edi
  LPVOID v8; // esi

  ppv->lpVtbl = 0;
  v7 = -2147024882;
  v8 = operator new(0x18u);
  if ( v8 )
  {
    *(_DWORD *)v8 = &CDelegatePropStoreFactory::`vftable';
    *((_DWORD *)v8 + 1) = 1;
    *((_DWORD *)v8 + 2) = 0;
    *((_DWORD *)v8 + 3) = 0;
    *((_DWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 5) = 0;
  }
  else
  {
    v8 = 0;
  }
  if ( v8 )
  {
    IUnknown_Set((IUnknown **)v8 + 3, a1);
    IUnknown_Set((IUnknown **)v8 + 2, 0);
    IUnknown_Set((IUnknown **)v8 + 4, a2);
    IUnknown_Set((IUnknown **)v8 + 5, 0);
    v7 = QISearch(v8, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, (void **)&ppv->lpVtbl);
    CDelegatePropStoreFactory::Release((CDelegatePropStoreFactory *)v8);
  }
  return v7;
}
