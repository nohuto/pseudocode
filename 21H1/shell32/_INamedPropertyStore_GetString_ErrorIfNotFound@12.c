/*
 * XREFs of _INamedPropertyStore_GetString_ErrorIfNotFound@12 @ 0x69CB986F
 * Callers:
 *     _FillUrlTemplate@20 @ 0x69CB95A6 (_FillUrlTemplate@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall INamedPropertyStore_GetString_ErrorIfNotFound(void *a1, unsigned int a2, PWSTR *ppszOut)
{
  HRESULT v3; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-14h] BYREF

  *ppszOut = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 12))(
         *(_DWORD *)(*(_DWORD *)a1 + 12),
         a1,
         a2,
         &propvar);
  if ( v3 >= 0 )
  {
    if ( propvar.vt )
      v3 = PropVariantToStringAlloc(&propvar, ppszOut);
    else
      v3 = -2147023728;
    PropVariantClear(&propvar);
  }
  return v3;
}
