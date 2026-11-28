/*
 * XREFs of ?IsProgidRegistered@@YG_NPBGPAPAUHKEY__@@@Z @ 0x699262DE
 * Callers:
 *     ?_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z @ 0x698E3EDF (-_EnumValues@CProgidArray@@AAEX_NPAUIQuerySource@@@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z @ 0x69925F27 (-_GetUserChoice@CAssocProgidElement@@IAEPBGAAVCUserChoice@@AAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z @ 0x698F0E5E (-QueryStateRepoForProgIdPresence@StateRepoHelpers@@YG_NPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __fastcall IsProgidRegistered(_WORD *a1, HKEY *a2)
{
  char v4; // bl
  HKEY phkResult; // [esp+Ch] [ebp-8h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( !*a1 || RegOpenKeyExW(HKEY_CLASSES_ROOT, a1, 0, 0x20019u, &phkResult) )
    return StateRepoHelpers::QueryStateRepoForProgIdPresence(a1);
  v4 = 1;
  if ( a2 )
    *a2 = phkResult;
  else
    RegCloseKey(phkResult);
  return v4;
}
