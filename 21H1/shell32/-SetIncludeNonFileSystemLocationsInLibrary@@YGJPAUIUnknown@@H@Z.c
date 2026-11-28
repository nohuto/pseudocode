/*
 * XREFs of ?SetIncludeNonFileSystemLocationsInLibrary@@YGJPAUIUnknown@@H@Z @ 0x69CB9385
 * Callers:
 *     _WrapLocationWithLibraryDescription@8 @ 0x69CB949F (_WrapLocationWithLibraryDescription@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall SetIncludeNonFileSystemLocationsInLibrary(_DWORD **this)
{
  int v1; // edi
  void *v3; // [esp+8h] [ebp-4h] BYREF

  v1 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**this)(
         **this,
         this,
         &_GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(int (__thiscall **)(_DWORD, void *, int, int))(*(_DWORD *)v3 + 44))(
           *(_DWORD *)(*(_DWORD *)v3 + 44),
           v3,
           4,
           4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v1;
}
