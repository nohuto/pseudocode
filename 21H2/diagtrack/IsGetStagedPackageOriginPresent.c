/*
 * XREFs of IsGetStagedPackageOriginPresent @ 0x18014C5E4
 * Callers:
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x18023F2D0 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18014D220 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetStagedPackageOriginPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180393754 == 1 )
    return 1;
  if ( dword_180393754 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"DF", &v1) < 0 )
    return 0;
  result = v1;
  dword_180393754 = 2 - (v1 != 0);
  return result;
}
