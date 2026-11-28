/*
 * XREFs of ?_GetTilePropsForItem@CListViewHost@@AAEJPAUIItem@@PAPAG@Z @ 0x69C04FF2
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z @ 0x6992D4A0 (-_GetDisplayInfo@CListViewHost@@AAEJPAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CListViewHost::_GetTilePropsForItem(
        CListViewHost *this,
        struct IItem *a2,
        unsigned __int16 **ppszOut)
{
  const PROPERTYKEY *v3; // eax
  HRESULT v4; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-18h] BYREF
  _BYTE v7[4]; // [esp+18h] [ebp-8h] BYREF

  *ppszOut = 0;
  v3 = &PKEY_PropList_ExtendedTileInfo;
  if ( (*((_DWORD *)this + 153) & 0x2000000) == 0 )
    v3 = &PKEY_PropList_TileInfo;
  v4 = (*(int (__thiscall **)(_DWORD, struct IItem *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, _BYTE *))(*(_DWORD *)a2 + 12))(
         *(_DWORD *)(*(_DWORD *)a2 + 12),
         a2,
         0,
         v3,
         &propvar,
         v7);
  if ( v4 >= 0 )
  {
    v4 = PropVariantToStringAlloc(&propvar, ppszOut);
    PropVariantClear(&propvar);
  }
  return v4;
}
