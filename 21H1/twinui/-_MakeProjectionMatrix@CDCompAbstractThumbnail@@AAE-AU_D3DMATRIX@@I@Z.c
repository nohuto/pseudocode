/*
 * XREFs of ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE?AU_D3DMATRIX@@I@Z @ 0x1022F6F2
 * Callers:
 *     ?Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022EA40 (-Start3DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F960 (-_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IAEJXZ.c)
 * Callees:
 *     ?PerspectiveProjection@Matrix4x4F@D2D1@@SG?AV12@M@Z @ 0x1022DAB8 (-PerspectiveProjection@Matrix4x4F@D2D1@@SG-AV12@M@Z.c)
 */

struct _D3DMATRIX *__thiscall CDCompAbstractThumbnail::_MakeProjectionMatrix(
        CDCompAbstractThumbnail *this,
        struct _D3DMATRIX *__return_ptr retstr,
        unsigned int a3)
{
  struct _D3DMATRIX *result; // eax
  struct _D3DMATRIX v4; // [esp+4h] [ebp-44h] BYREF
  float v5; // [esp+44h] [ebp-4h]

  v5 = (float)a3;
  D2D1::Matrix4x4F::PerspectiveProjection(&v4._11, v5);
  result = retstr;
  *retstr = v4;
  return result;
}
