/*
 * XREFs of ?SetOffsets@?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAGJPAUIUIAnimationVariable2@@PAMH@Z @ 0x10133BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>::SetOffsets(
        int a1,
        int a2,
        int a3,
        int a4)
{
  int i; // edx

  if ( a4 != *(_DWORD *)(a1 + 16) )
    return -2144730869;
  for ( i = 0; i < a4; ++i )
    *(float *)(*(_DWORD *)(a1 + 12) + 4 * i) = *(float *)(a3 + 4 * i);
  return (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)(a1 - 4) + 12))(
           *(_DWORD *)(*(_DWORD *)(a1 - 4) + 12),
           a1 - 4,
           a2);
}
