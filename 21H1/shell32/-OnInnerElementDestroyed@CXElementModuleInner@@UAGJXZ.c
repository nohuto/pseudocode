/*
 * XREFs of ?OnInnerElementDestroyed@CXElementModuleInner@@UAGJXZ @ 0x69BF2090
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BF1BFA (-CProviderDelay_CreateInstance@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 */

int __userpurge CXElementModuleInner::OnInnerElementDestroyed@<eax>(const struct _GUID *a1@<esi>, IUnknown **this)
{
  void **v3; // [esp+0h] [ebp-10h]
  struct IUnknown ppv; // [esp+4h] [ebp-Ch] BYREF
  void *v5; // [esp+8h] [ebp-8h] BYREF

  if ( this[5] )
  {
    IUnknown_SetSite(this[5], 0);
    if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))this[5]->QueryInterface)(
           this[5]->QueryInterface,
           this[5],
           &_GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7,
           &v5) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    if ( this[6] && CProviderDelay_CreateInstance(this[5], &ppv, a1, v3) >= 0 )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, IUnknown_vtbl *))this[6]->__vftable[1].QueryInterface)(
        this[6]->__vftable[1].QueryInterface,
        this[6],
        ppv.__vftable);
      (*((void (__thiscall **)(_DWORD, IUnknown_vtbl *))ppv.QueryInterface + 2))(
        *((_DWORD *)ppv.QueryInterface + 2),
        ppv.__vftable);
    }
  }
  return 0;
}
