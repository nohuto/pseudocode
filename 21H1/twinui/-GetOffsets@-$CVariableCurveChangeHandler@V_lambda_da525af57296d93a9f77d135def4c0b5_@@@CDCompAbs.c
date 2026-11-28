/*
 * XREFs of ?GetOffsets@?$CVariableCurveChangeHandler@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@UAGJPAMH@Z @ 0x100E2BF0
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 * Callees:
 *     <none>
 */

int __stdcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_da525af57296d93a9f77d135def4c0b5_>::GetOffsets(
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
