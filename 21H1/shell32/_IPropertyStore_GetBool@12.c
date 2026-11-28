/*
 * XREFs of _IPropertyStore_GetBool@12 @ 0x69CBA2CD
 * Callers:
 *     ?_OpenFirstItem@CSummaryPage@@AAEJXZ @ 0x69B4115B (-_OpenFirstItem@CSummaryPage@@AAEJXZ.c)
 *     _GetSearchOnlyPropFromLibrary@4 @ 0x69CA4E82 (_GetSearchOnlyPropFromLibrary@4.c)
 *     _IsDefaultPublicSaveLocation@4 @ 0x69CA5021 (_IsDefaultPublicSaveLocation@4.c)
 *     _IsDefaultSaveLocation@4 @ 0x69CA508E (_IsDefaultSaveLocation@4.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __fastcall IPropertyStore_GetBool(void *a1, unsigned int a2, BOOL *a3)
{
  HRESULT v3; // esi
  PROPVARIANT propvarIn; // [esp+4h] [ebp-14h] BYREF
  BOOL pfRet; // [esp+14h] [ebp-4h] BYREF

  pfRet = 0;
  v3 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         a2,
         &propvarIn);
  if ( v3 >= 0 )
  {
    if ( propvarIn.vt )
      v3 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v3 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  *a3 = pfRet;
  return v3;
}
