/*
 * XREFs of ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F960
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E890 (-SourceSizeChanged@CDCompWindowThumbnail@@UAGJPAXABUtagSIZE@@ABUtagRECT@@W4DCompThumbnailAnimati.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F122 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __ftol2 @ 0x10153DAB (__ftol2.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE?AU_D3DMATRIX@@I@Z @ 0x1022F6F2 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE-AU_D3DMATRIX@@I@Z.c)
 */

int __thiscall CDCompAbstractThumbnail::_SetProjectionTransformMatrix(CDCompAbstractThumbnail *this)
{
  int *v1; // edi
  int result; // eax
  int v3; // esi
  struct _D3DMATRIX *ProjectionMatrix; // eax
  struct _D3DMATRIX v5; // [esp+Ch] [ebp-44h] BYREF

  v1 = (int *)*((_DWORD *)this + 14);
  result = 0;
  if ( v1 )
  {
    v3 = *v1;
    ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                         this,
                         &v5,
                         (unsigned __int64)((double)*((int *)this + 6) * 1.100000023841858));
    return (*(int (__thiscall **)(_DWORD, int *, struct _D3DMATRIX *))(v3 + 12))(
             *(_DWORD *)(v3 + 12),
             v1,
             ProjectionMatrix);
  }
  return result;
}
