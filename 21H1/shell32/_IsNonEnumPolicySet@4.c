/*
 * XREFs of _IsNonEnumPolicySet@4 @ 0x69AE0C37
 * Callers:
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@ABEXPAUCLSID_CACHE_ENTRY@@@Z @ 0x69AE097D (-_LoadValuesFromRegistry@CCLSIDInfoCache@@ABEXPAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IAEJXZ @ 0x69C94211 (-_LoadDesktopOptionsState@CBackPropSheetPage@@IAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall IsNonEnumPolicySet(void *this)
{
  int v1; // esi
  DWORD pcbData; // [esp+4h] [ebp-5Ch] BYREF
  int pvData; // [esp+8h] [ebp-58h] BYREF
  WCHAR pwszValue[40]; // [esp+Ch] [ebp-54h] BYREF

  pcbData = 4;
  v1 = 0;
  pvData = 0;
  if ( (int)SHStringFromGUIDW(this, pwszValue, 39) >= 0
    && !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\NonEnum",
          pwszValue,
          0xFFFF,
          0,
          &pvData,
          &pcbData)
    && pvData
    && (pvData == 1
     || pvData == -1
     || SHRestrictionLookup(pvData, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber)) )
  {
    return 1;
  }
  return v1;
}
