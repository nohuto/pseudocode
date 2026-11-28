/*
 * XREFs of ?_PropVariantToText@CListViewHost@@AAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PAGH@Z @ 0x69C05DBD
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_GetFormatDisplayFlagsForKey@CListViewHost@@AAE?AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@Z @ 0x69C04CED (-_GetFormatDisplayFlagsForKey@CListViewHost@@AAE-AW4PROPDESC_FORMAT_FLAGS@@ABU_tagpropertykey@@@.c)
 */

int __thiscall CListViewHost::_PropVariantToText(
        CListViewHost *this,
        PROPERTYKEY *propkey,
        PROPVARIANT *propvar,
        char *pwszText,
        DWORD cchText)
{
  int result; // eax
  enum PROPDESC_FORMAT_FLAGS FormatDisplayFlagsForKey; // eax
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v9; // [esp+4h] [ebp-8h]

  if ( !propvar->vt )
    return StringCchCopyW(cchText, pwszText, (unsigned __int16 *)&pszSubIdList, (unsigned int)v8, v9);
  if ( IsEqualGUID(v8, (const struct _GUID *)v9) )
    return PropVariantToString(propvar, (PWSTR)pwszText, cchText);
  FormatDisplayFlagsForKey = CListViewHost::_GetFormatDisplayFlagsForKey(this, propkey);
  result = PSFormatForDisplay(propkey, propvar, FormatDisplayFlagsForKey, (LPWSTR)pwszText, cchText);
  if ( result == -2147024774 )
    return 0;
  return result;
}
