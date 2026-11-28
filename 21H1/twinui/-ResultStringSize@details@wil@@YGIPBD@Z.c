/*
 * XREFs of ?ResultStringSize@details@wil@@YGIPBD@Z @ 0x100B309C
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x100B2F52 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ??$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z @ 0x100B3041 (--$WriteResultString@PBD@details@wil@@YGPAEPAE0PBDPAPBD@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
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
