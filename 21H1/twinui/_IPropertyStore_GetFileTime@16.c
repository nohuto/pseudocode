/*
 * XREFs of _IPropertyStore_GetFileTime@16 @ 0x103CE53C
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _PropVariantClear@4 @ 0x10127DDC (_PropVariantClear@4.c)
 */

HRESULT __thiscall IPropertyStore_GetFileTime(void *this, int a2, FILETIME *pftOut)
{
  HRESULT v3; // esi
  PROPVARIANT propvar; // [esp+8h] [ebp-10h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)this + 20))(
         *(_DWORD *)(*(_DWORD *)this + 20),
         this,
         &PKEY_DateModified,
         &propvar);
  if ( v3 >= 0 )
  {
    v3 = PropVariantToFileTime(&propvar, 0, pftOut);
    PropVariantClear(&propvar);
  }
  return v3;
}
