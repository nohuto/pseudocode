/*
 * XREFs of ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_8a6fbee680c1cff9ba98d4520f88834e_@@@CDCompAbstractThumbnail@@UAGJPAMH@Z @ 0x10133100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_8a6fbee680c1cff9ba98d4520f88834e_>::GetOffsets(
        int a1,
        int a2,
        int a3)
{
  int result; // eax
  int i; // esi

  result = 0;
  if ( a3 != *(_DWORD *)(a1 + 16) )
    return -2144730869;
  for ( i = 0; i < a3; ++i )
    *(float *)(a2 + 4 * i) = *(float *)(*(_DWORD *)(a1 + 12) + 4 * i);
  return result;
}
