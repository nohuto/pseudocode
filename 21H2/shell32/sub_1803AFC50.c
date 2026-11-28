/*
 * XREFs of sub_1803AFC50 @ 0x1803AFC50
 * Callers:
 *     sub_1803AFE0C @ 0x1803AFE0C (sub_1803AFE0C.c)
 * Callees:
 *     sub_1803AFD38 @ 0x1803AFD38 (sub_1803AFD38.c)
 */

__int64 __fastcall sub_1803AFC50(_DWORD *a1, int a2, _DWORD *a3)
{
  int v3; // edx
  __int64 result; // rax
  int v7; // ecx
  double v8; // xmm6_8
  double v9; // xmm0_8

  v3 = a2 - a1[9];
  result = (unsigned int)a1[6];
  v7 = a1[7];
  v8 = (double)v3 / (double)(int)result;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v9 = (double)(int)a1[3];
      *a3 = (int)((double)(a1[4] - a1[2]) * v8 + (double)(int)a1[2]);
      result = (unsigned int)(int)((double)(a1[5] - a1[3]) * v8 + v9);
      a3[1] = result;
    }
  }
  else
  {
    *a3 = (int)sub_1803AFD38();
    result = (unsigned int)(int)sub_1803AFD38();
    a3[1] = result;
  }
  return result;
}
