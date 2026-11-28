/*
 * XREFs of ?SetOffsets@?$CVariableCurveChangeHandler@V_lambda_862499b61e6b9d955eaf8ecd0954aa47_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@PEAMH@Z @ 0x1801EAD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_862499b61e6b9d955eaf8ecd0954aa47_>::SetOffsets(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 i; // rdx

  if ( a4 != *(_DWORD *)(a1 + 24) )
    return 2150236427LL;
  for ( i = 0LL; i < a4; ++i )
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * i) = *(_DWORD *)(a3 + 4 * i);
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(a1 - 8) + 24LL))(a1 - 8, a2, a4);
}
