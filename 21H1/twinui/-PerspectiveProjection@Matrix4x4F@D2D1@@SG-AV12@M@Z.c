/*
 * XREFs of ?PerspectiveProjection@Matrix4x4F@D2D1@@SG?AV12@M@Z @ 0x1022DAB8
 * Callers:
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE?AU_D3DMATRIX@@I@Z @ 0x1022F6F2 (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AAE-AU_D3DMATRIX@@I@Z.c)
 * Callees:
 *     <none>
 */

float *__thiscall D2D1::Matrix4x4F::PerspectiveProjection(float *this, float a2)
{
  float *result; // eax
  float v3; // [esp+0h] [ebp-4h]

  v3 = 0.0;
  if ( a2 > 0.0 )
    v3 = -1.0 / a2;
  result = this;
  *this = 1.0;
  this[5] = 1.0;
  this[10] = 1.0;
  this[1] = 0.0;
  this[2] = 0.0;
  this[3] = 0.0;
  this[4] = 0.0;
  this[6] = 0.0;
  this[7] = 0.0;
  this[8] = 0.0;
  this[9] = 0.0;
  this[11] = v3;
  this[12] = 0.0;
  this[13] = 0.0;
  this[14] = 0.0;
  this[15] = 1.0;
  return result;
}
