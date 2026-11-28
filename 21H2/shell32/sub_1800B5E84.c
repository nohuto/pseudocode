/*
 * XREFs of sub_1800B5E84 @ 0x1800B5E84
 * Callers:
 *     sub_18001DEEC @ 0x18001DEEC (sub_18001DEEC.c)
 *     sub_1800B2F88 @ 0x1800B2F88 (sub_1800B2F88.c)
 *     sub_1800B4118 @ 0x1800B4118 (sub_1800B4118.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800B5E84(__int64 a1, float *a2)
{
  float v2; // xmm1_4
  bool result; // al

  result = 0;
  if ( *a2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 40) + *(float *)(a1 + 48)) - 1.0) >= *a2 )
  {
    v2 = a2[1];
    if ( v2 >= 0.0 && (float)((float)((float)*(int *)(a1 + 44) + *(float *)(a1 + 52)) - 1.0) >= v2 )
      return 1;
  }
  return result;
}
