/*
 * XREFs of ?SliderPosFromIconSize@@YGHHHHHH@Z @ 0x69BADA58
 * Callers:
 *     ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6 (-SliderPosFromViewMode@@YGHIH@Z.c)
 * Callees:
 *     __o__CIlog @ 0x6997CD42 (__o__CIlog.c)
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __userpurge SliderPosFromIconSize@<eax>(int a1@<ecx>, int a2, int a3, int a4, int a5, int a6)
{
  double v6; // st7
  double v7; // st7
  int result; // eax
  double v9; // [esp+Ch] [ebp-18h]
  float v11; // [esp+18h] [ebp-Ch]
  float v12; // [esp+18h] [ebp-Ch]
  float v13; // [esp+18h] [ebp-Ch]
  float v14; // [esp+18h] [ebp-Ch]
  float v15; // [esp+18h] [ebp-Ch]
  float v16; // [esp+18h] [ebp-Ch]
  double v17; // [esp+1Ch] [ebp-8h]
  float v18; // [esp+20h] [ebp-4h]

  v18 = _o__CIlog(16.0);
  v17 = v18;
  v9 = _o__CIlog((double)a1) - v17;
  v11 = _o__CIlog(256.0);
  v12 = v9 / (v11 - v17);
  v6 = v12;
  v13 = (float)(160 - a2);
  v7 = v6 * v13;
  v14 = (float)a2;
  v15 = v7 + v14;
  v16 = _o_floor(v15);
  result = (int)v16;
  if ( result <= 0 )
    result = 0;
  if ( result >= 160 )
    return 160;
  return result;
}
