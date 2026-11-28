/*
 * XREFs of IsNetpDomainJoinLicensingCheckPresent @ 0x1801194B8
 * Callers:
 *     ?TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1802F9F90 (-TaskCondEval_IsMachineNotOnDomainAndDomainIsAvail@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1801170D0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsNetpDomainJoinLicensingCheckPresent()
{
  char result; // al

  if ( dword_1807006F8 == 1 )
    return 1;
  if ( dword_1807006F8 == 2 || (int)ApiSetQueryApiSetPresence_0() < 0 )
    return 0;
  result = 0;
  dword_1807006F8 = 2;
  return result;
}
