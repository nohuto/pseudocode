/*
 * XREFs of ?GetChildClassID@CUniversalDelegateFolder@@MAGJPAU_GUID@@PAUIPropertyBag@@@Z @ 0x69B92D60
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE0879 (-_GetEntry@CCLSIDInfoCache@@AAEXABU_GUID@@PAUCLSID_CACHE_ENTRY@@@Z.c)
 */

HRESULT __stdcall CUniversalDelegateFolder::GetChildClassID(
        CUniversalDelegateFolder *this,
        struct _GUID *a2,
        IPropertyBag *propBag)
{
  HRESULT result; // eax
  CCLSIDInfoCache *v4; // ecx
  struct _GUID v5; // [esp+Ch] [ebp-3Ch] BYREF
  int v6; // [esp+30h] [ebp-18h]
  GUID value; // [esp+34h] [ebp-14h] BYREF

  *a2 = GUID_NULL;
  result = PSPropertyBag_ReadGUID(propBag, L"ChildCLSID", &value);
  if ( result >= 0 )
  {
    CCLSIDInfoCache::_GetEntry(v4, &value, &v5);
    if ( (v6 & 0x800) != 0 )
    {
      result = 0;
      *a2 = value;
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
