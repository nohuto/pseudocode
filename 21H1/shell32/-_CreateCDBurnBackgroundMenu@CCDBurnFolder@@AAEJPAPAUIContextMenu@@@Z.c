/*
 * XREFs of ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AAEJPAPAUIContextMenu@@@Z @ 0x69B5EEC3
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69B5E2A0 (-CreateViewObject@CCDBurnFolder@@UAGJPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetUIObjectOf@16 @ 0x6997503E (_SHGetUIObjectOf@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CCDBurnFolder::_CreateCDBurnBackgroundMenu(LPCITEMIDLIST *this, struct IContextMenu **a2)
{
  HRESULT v3; // edi
  void *v5; // [esp+Ch] [ebp-Ch] BYREF
  LPVOID ppv; // [esp+10h] [ebp-8h] BYREF

  *a2 = 0;
  v3 = CoCreateInstance(&CLSID_CDBurn, 0, 1u, &_GUID_000214e8_0000_0000_c000_000000000046, &ppv);
  if ( v3 >= 0 )
  {
    v3 = SHGetUIObjectOf(this[11], (int)&_GUID_0000010e_0000_0000_c000_000000000046, &v5);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, void *, _DWORD))(*(_DWORD *)ppv + 12))(
             *(_DWORD *)(*(_DWORD *)ppv + 12),
             ppv,
             0,
             v5,
             0);
      if ( v3 >= 0 )
        v3 = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, struct IContextMenu **))ppv)(
               **(_DWORD **)ppv,
               ppv,
               &_GUID_000214e4_0000_0000_c000_000000000046,
               a2);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
