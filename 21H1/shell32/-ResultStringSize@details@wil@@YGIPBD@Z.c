/*
 * XREFs of ?ResultStringSize@details@wil@@YGIPBD@Z @ 0x69A1E254
 * Callers:
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x69A1D390 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x69A1E313 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall wil::details::ResultStringSize(const char *ecx0)
{
  if ( ecx0 )
    return strlen(ecx0) + 1;
  else
    return 1;
}
