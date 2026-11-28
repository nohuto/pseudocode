/*
 * XREFs of ?InitPropVariantFromCurrentUser@@YGJPAUtagPROPVARIANT@@@Z @ 0x69AB5322
 * Callers:
 *     ?GetDefaultPropValue@@YGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x69AB5280 (-GetDefaultPropValue@@YGJABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHGetUserDisplayName@8 @ 0x69A66EA0 (_SHGetUserDisplayName@8.c)
 */

HRESULT __thiscall InitPropVariantFromCurrentUser(PROPVARIANT *this)
{
  HRESULT result; // eax
  ULONG v3; // [esp+8h] [ebp-210h] BYREF
  WCHAR psz[260]; // [esp+Ch] [ebp-20Ch] BYREF

  v3 = 260;
  *(_DWORD *)&this->vt = 0;
  this->decVal.Hi32 = 0;
  this->lVal = 0;
  this->hVal.HighPart = 0;
  result = SHGetUserDisplayName((char *)psz, &v3);
  if ( result >= 0 )
    return InitPropVariantFromStringAsVector(psz, this);
  return result;
}
