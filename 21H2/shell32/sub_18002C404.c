/*
 * XREFs of sub_18002C404 @ 0x18002C404
 * Callers:
 *     sub_18002C374 @ 0x18002C374 (sub_18002C374.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18002C404(float a1, float a2, char a3, float *a4)
{
  float v4; // xmm3_4
  float v5; // xmm4_4

  v4 = a1 + 1.0;
  v5 = a2 + 1.0;
  if ( !a3 )
  {
    a1 = fminf(a1, *a4);
    a2 = fminf(a2, a4[1]);
    v4 = fmaxf(v4, a4[2]);
    v5 = fmaxf(v5, a4[3]);
  }
  *a4 = a1;
  a4[1] = a2;
  a4[2] = v4;
  a4[3] = v5;
}
