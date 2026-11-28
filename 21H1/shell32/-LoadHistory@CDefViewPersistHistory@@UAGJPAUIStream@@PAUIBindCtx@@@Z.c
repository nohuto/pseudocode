/*
 * XREFs of ?LoadHistory@CDefViewPersistHistory@@UAGJPAUIStream@@PAUIBindCtx@@@Z @ 0x69B0C730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_LoadFromPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z @ 0x69B0C7FB (-_LoadFromPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z.c)
 */

int __userpurge CDefViewPersistHistory::LoadHistory@<eax>(
        int a1@<esi>,
        CDefViewPersistHistory *this,
        struct IStream *a3,
        struct IBindCtx *a4)
{
  void *v5; // [esp+8h] [ebp-Ch] BYREF
  void *ppv; // [esp+Ch] [ebp-8h] BYREF

  if ( PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0 )
  {
    if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **, int))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_00000109_0000_0000_c000_000000000046,
           &v5,
           a1) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, struct IStream *))(*(_DWORD *)v5 + 20))(
             *(_DWORD *)(*(_DWORD *)v5 + 20),
             v5,
             a3) >= 0 )
        CDefViewPersistHistory::_LoadFromPropertyBag(this, (struct IPropertyBag *)ppv);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return 0;
}
