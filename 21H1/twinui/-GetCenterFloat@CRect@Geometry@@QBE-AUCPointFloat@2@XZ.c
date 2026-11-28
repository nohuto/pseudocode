/*
 * XREFs of ?GetCenterFloat@CRect@Geometry@@QBE?AUCPointFloat@2@XZ @ 0x1022D06C
 * Callers:
 *     ?GetDrawTextRectForCenteredGlyph@GDIHelpers@@YG?AUCRect@Geometry@@PAUHDC__@@GABU23@@Z @ 0x10238A42 (-GetDrawTextRectForCenteredGlyph@GDIHelpers@@YG-AUCRect@Geometry@@PAUHDC__@@GABU23@@Z.c)
 * Callees:
 *     <none>
 */

float *__thiscall Geometry::CRect::GetCenterFloat(int *this, float *a2)
{
  int v3; // ecx
  double v4; // st6
  float *result; // eax
  double v6; // st7
  float v7; // [esp+4h] [ebp-8h]
  int v8; // [esp+4h] [ebp-8h]
  float v9; // [esp+4h] [ebp-8h]
  float v10; // [esp+4h] [ebp-8h]
  float v11; // [esp+8h] [ebp-4h]

  v11 = (float)(this[2] - *this);
  v7 = (float)*this;
  v3 = this[1];
  v4 = v11 * 0.5 + v7;
  v8 = this[3] - v3;
  result = a2;
  *a2 = v4;
  v9 = (float)v8;
  v6 = 0.5 * v9;
  v10 = (float)v3;
  a2[1] = v6 + v10;
  return result;
}
