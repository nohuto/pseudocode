/*
 * XREFs of ?SaveHistory@CDefViewPersistHistory@@UAGJPAUIStream@@@Z @ 0x698B0320
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_SaveToPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z @ 0x698B1165 (-_SaveToPropertyBag@CDefViewPersistHistory@@AAEXPAUIPropertyBag@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CDefViewPersistHistory::SaveHistory(CDefViewPersistHistory *this, struct IStream *a2)
{
  HRESULT v2; // edi
  void *v4; // [esp+Ch] [ebp-Ch] BYREF
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  v2 = PSCreateMemoryPropertyStore(&_GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v2 >= 0 )
  {
    CDefViewPersistHistory::_SaveToPropertyBag(this, (struct IPropertyBag *)ppv);
    v2 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
           **(_DWORD **)ppv,
           ppv,
           &_GUID_00000109_0000_0000_c000_000000000046,
           &v4);
    if ( v2 >= 0 )
    {
      v2 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, _DWORD))(*(_DWORD *)v4 + 24))(
             *(_DWORD *)(*(_DWORD *)v4 + 24),
             v4,
             a2,
             0);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v2;
}
