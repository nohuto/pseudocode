/*
 * XREFs of ?ResultStringSize@details@wil@@YGIPBG@Z @ 0x100B3110
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x100B2F52 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x100B30B4 (--$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ResultStringSize(_WORD *ecx0)
{
  _WORD *v1; // edx

  if ( !ecx0 )
    return 2;
  v1 = ecx0 + 1;
  while ( *ecx0++ )
    ;
  return 2 * (ecx0 - v1) + 2;
}
