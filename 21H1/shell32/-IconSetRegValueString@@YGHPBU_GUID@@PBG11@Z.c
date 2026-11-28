/*
 * XREFs of ?IconSetRegValueString@@YGHPBU_GUID@@PBG11@Z @ 0x69C8FE82
 * Callers:
 *     ?_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z @ 0x69C9496F (-_SaveIconState@CBackPropSheetPage@@IAEJW4tagPropPageOnApply@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge IconSetRegValueString@<eax>(
        int a1@<ecx>,
        const WCHAR *pcszValue,
        const unsigned __int16 *pcszPath,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  LSTATUS v5; // esi
  HKEY hKey; // [esp+8h] [ebp-8h] BYREF

  if ( (int)SHRegGetCLSIDKey(a1, L"DefaultIcon", 1, 1, 131078, &hKey) < 0 )
    return 0;
  v5 = SHRegSetPathW(hKey, 0, pcszValue, pcszPath, 0);
  RegCloseKey(hKey);
  return v5 == 0;
}
