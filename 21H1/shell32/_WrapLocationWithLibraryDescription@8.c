/*
 * XREFs of _WrapLocationWithLibraryDescription@8 @ 0x69CB949F
 * Callers:
 *     ?_InitializeFromLocation@CSearchConnectorFolder@@AAEJPAUILocationDescription@@@Z @ 0x69C9EEA4 (-_InitializeFromLocation@CSearchConnectorFolder@@AAEJPAUILocationDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetIncludeNonFileSystemLocationsInLibrary@@YGJPAUIUnknown@@H@Z @ 0x69CB9385 (-SetIncludeNonFileSystemLocationsInLibrary@@YGJPAUIUnknown@@H@Z.c)
 */

HRESULT __fastcall WrapLocationWithLibraryDescription(void *a1, _DWORD *a2)
{
  HRESULT v3; // edi
  void *ppv; // [esp+Ch] [ebp-18h] BYREF
  unsigned int v7[4]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  v3 = SHCoCreateInstance(0, &CLSID_LibraryDescription, 0, &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e, &ppv);
  if ( v3 >= 0 )
  {
    v3 = SetIncludeNonFileSystemLocationsInLibrary((_DWORD **)ppv);
    if ( v3 >= 0 )
    {
      v3 = (*(int (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)ppv + 64))(
             *(_DWORD *)(*(_DWORD *)ppv + 64),
             ppv,
             a1);
      if ( v3 >= 0 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a1 + 72))(
               *(_DWORD *)(*(_DWORD *)a1 + 72),
               a1,
               v7) >= 0 )
          v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)ppv + 32))(
                 *(_DWORD *)(*(_DWORD *)ppv + 32),
                 ppv,
                 v7);
        if ( v3 >= 0 )
          v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
                 **(_DWORD **)ppv,
                 ppv,
                 &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 a2);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v3;
}
