/*
 * XREFs of ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6
 * Callers:
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ @ 0x69BAD176 (-ComputeSnapSpotsAndSizes@CViewSlider@@AAEXXZ.c)
 *     ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E (-ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z.c)
 *     ?_MouseWheel@@YGJPAUIUnknown@@H@Z @ 0x69BAE7FE (-_MouseWheel@@YGJPAUIUnknown@@H@Z.c)
 *     ?_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z @ 0x69BAEB8D (-_OnCreate@CViewSlider@@AAEJPAUHWND__@@@Z.c)
 * Callees:
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?SliderPosFromIconSize@@YGHHHHHH@Z @ 0x69BADA58 (-SliderPosFromIconSize@@YGHHHHHH@Z.c)
 */

unsigned int *__fastcall SliderPosFromViewMode(int a1, int *a2)
{
  unsigned int *v2; // esi
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  unsigned int v7; // eax
  double X; // st7
  int v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h]

  v2 = 0;
  switch ( a1 )
  {
    case 1:
    case 2:
    case 5:
    case 7:
      v4 = (int)_o_floor(78.40000000000001);
      v5 = 0;
      v6 = 160 - v4;
      if ( !g_fMetricsCalculated )
        return (unsigned int *)SliderPosFromIconSize((int)a2, v6, v5, v5, v10, v11);
      v7 = 0;
      break;
    case 3:
      X = 99.2;
      return (unsigned int *)(160 - (int)_o_floor(X));
    case 4:
      X = 120.0;
      return (unsigned int *)(160 - (int)_o_floor(X));
    case 6:
      X = 140.8;
      return (unsigned int *)(160 - (int)_o_floor(X));
    default:
      return v2;
  }
  while ( v7 < 4 )
  {
    if ( v5 )
      return v2;
    if ( a2 == (&g_rgnSnapSizes)[v7] )
    {
      v2 = (&g_rguSnapSpots)[v7];
      v5 = 1;
    }
    ++v7;
  }
  if ( !v5 )
    return (unsigned int *)SliderPosFromIconSize((int)a2, v6, v5, v5, v10, v11);
  return v2;
}
