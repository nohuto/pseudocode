/*
 * XREFs of ?ResultStringSize@details@wil@@YGIPBG@Z @ 0x69A1E26C
 * Callers:
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x69A1D3EB (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x69A1E313 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ResultStringSize(_WORD *ecx0)
{
  _WORD *v2; // edx

  if ( !ecx0 )
    return 2;
  v2 = ecx0 + 1;
  while ( *ecx0++ )
    ;
  return 2 * (ecx0 - v2) + 2;
}
