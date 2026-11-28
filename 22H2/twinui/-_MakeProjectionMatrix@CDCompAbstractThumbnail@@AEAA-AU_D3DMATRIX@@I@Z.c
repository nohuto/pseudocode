/*
 * XREFs of ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x1801EC8B4
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801EB3A0 (-Start3DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801ECBD8 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SA?AV12@M@Z @ 0x1801E9D24 (-PerspectiveProjection@Matrix4x4F@D2D1@@SA-AV12@M@Z.c)
 */

struct _D3DMATRIX *__fastcall CDCompAbstractThumbnail::_MakeProjectionMatrix(
        CDCompAbstractThumbnail *this,
        struct _D3DMATRIX *__return_ptr retstr,
        int a3)
{
  __int64 v3; // r9
  struct _D3DMATRIX *result; // rax
  __int128 v5; // xmm2
  _OWORD v6[4]; // [rsp+20h] [rbp-40h] BYREF

  D2D1::Matrix4x4F::PerspectiveProjection((__int64)v6, (float)a3);
  result = (struct _D3DMATRIX *)v3;
  v5 = v6[0];
  *(_OWORD *)(v3 + 16) = v6[1];
  *(_OWORD *)(v3 + 32) = v6[2];
  *(_OWORD *)(v3 + 48) = v6[3];
  *(_OWORD *)v3 = v5;
  return result;
}
