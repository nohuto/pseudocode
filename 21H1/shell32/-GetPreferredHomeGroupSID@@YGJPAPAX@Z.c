/*
 * XREFs of ?GetPreferredHomeGroupSID@@YGJPAPAX@Z @ 0x69CEC993
 * Callers:
 *     ?_IsHomeGroupSID@CSidResolver@@AAEHPAX@Z @ 0x69AD866E (-_IsHomeGroupSID@CSidResolver@@AAEHPAX@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z @ 0x69CEC814 (-GetHomeGroupSID@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z @ 0x69CEC859 (-GetPreferredHomeGroupId@@YGJPAU_GUID@@@Z.c)
 */

HRESULT __thiscall GetPreferredHomeGroupSID(_DWORD *this)
{
  HRESULT result; // eax
  GUID v3; // [esp+4h] [ebp-14h] BYREF

  *this = 0;
  result = GetPreferredHomeGroupId(&v3);
  if ( result >= 0 )
    return GetHomeGroupSID(&v3, this);
  return result;
}
