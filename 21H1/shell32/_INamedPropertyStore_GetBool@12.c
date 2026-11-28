/*
 * XREFs of _INamedPropertyStore_GetBool@12 @ 0x69CB9809
 * Callers:
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ @ 0x69CA6A7F (-_LibraryAddLocation@CLibraryAddLocationTask@@QAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __thiscall INamedPropertyStore_GetBool(int *this, BOOL *pfRet)
{
  int v2; // esi
  HRESULT v3; // esi
  PROPVARIANT propvarIn; // [esp+Ch] [ebp-10h] BYREF

  *pfRet = 0;
  v2 = *this;
  memset(&propvarIn, 0, sizeof(propvarIn));
  v3 = (*(int (__thiscall **)(_DWORD, int *, const wchar_t *, PROPVARIANT *))(v2 + 12))(
         *(_DWORD *)(v2 + 12),
         this,
         L"HasModifiedLocations",
         &propvarIn);
  if ( v3 >= 0 )
  {
    if ( propvarIn.vt )
      v3 = PropVariantToBoolean(&propvarIn, pfRet);
    else
      v3 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return v3;
}
