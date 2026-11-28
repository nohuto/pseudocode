/*
 * XREFs of _IPropertyStore_SetFileTime@24 @ 0x103CE5CE
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _PropVariantClear@4 @ 0x10127DDC (_PropVariantClear@4.c)
 *     _InitPropVariantFromFileTimeEx@16 @ 0x103CE628 (_InitPropVariantFromFileTimeEx@16.c)
 */

int __thiscall IPropertyStore_SetFileTime(void *this, int a2, int a3, char a4, int a5)
{
  int inited; // esi
  PROPVARIANT pvar; // [esp+10h] [ebp-10h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  inited = InitPropVariantFromFileTimeEx(a3, &pvar);
  if ( inited >= 0 )
  {
    inited = (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)this + 24))(
               *(_DWORD *)(*(_DWORD *)this + 24),
               this,
               &PKEY_DateModified,
               &pvar);
    PropVariantClear(&pvar);
  }
  return inited;
}
