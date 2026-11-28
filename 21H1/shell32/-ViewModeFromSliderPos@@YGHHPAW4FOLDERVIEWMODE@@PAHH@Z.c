/*
 * XREFs of ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E
 * Callers:
 *     ?_MouseWheel@@YGJPAUIUnknown@@H@Z @ 0x69BAE7FE (-_MouseWheel@@YGJPAUIUnknown@@H@Z.c)
 *     ?_UpdatePosition@CViewSlider@@AAEJHHPAH@Z @ 0x69BAF916 (-_UpdatePosition@CViewSlider@@AAEJHHPAH@Z.c)
 * Callees:
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?CalcSnapPos@@YGHHPAH@Z @ 0x69BAD0F7 (-CalcSnapPos@@YGHHPAH@Z.c)
 *     ?IconSizeFromSliderPos@@YGHHHHHH@Z @ 0x69BAD379 (-IconSizeFromSliderPos@@YGHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YGHIH@Z @ 0x69BADAF6 (-SliderPosFromViewMode@@YGHIH@Z.c)
 */

unsigned int *__userpurge ViewModeFromSliderPos@<eax>(
        int *a1@<edx>,
        int a2@<ecx>,
        int *a3,
        enum FOLDERVIEWMODE *a4,
        int *a5,
        int a6)
{
  unsigned int v6; // ebx
  int v7; // esi
  int v8; // eax
  int v9; // ecx
  int v10; // edx
  int v11; // ebx
  int v12; // ecx
  int X_4; // [esp+4h] [ebp-1Ch]
  int X_4a; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+8h] [ebp-18h]
  int v17; // [esp+Ch] [ebp-14h]
  int v19; // [esp+18h] [ebp-8h] BYREF
  int v20; // [esp+1Ch] [ebp-4h]

  v6 = -1;
  v7 = a2;
  v19 = -1;
  if ( a4 )
  {
    v8 = CalcSnapPos(a2, &v19);
    v6 = v19;
    v7 = v8;
  }
  v19 = (int)_o_floor(78.40000000000001);
  v20 = (int)_o_floor(99.2);
  v9 = v19;
  if ( v7 > (320 - v20 - v19) / 2 )
  {
    if ( v7 <= 160 - v19 )
    {
      v10 = 160 - v19;
      v19 = 160 - v19;
    }
    else
    {
      v10 = v7;
      v19 = v7;
    }
    *a1 = 5;
    *a3 = IconSizeFromSliderPos(v10, 160 - v9, (int)a1, (int)a1, v16, v17);
    if ( a4 )
    {
      v7 = v19;
      if ( v6 < 4 )
        *a3 = (int)(&g_rgnSnapSizes)[v6];
    }
    return (unsigned int *)v7;
  }
  v19 = (int)_o_floor(120.0);
  if ( v7 > (320 - v19 - v20) / 2 )
  {
    X_4 = 3;
LABEL_12:
    v11 = X_4;
    X_4a = 16;
    goto LABEL_18;
  }
  v12 = (int)_o_floor(140.8);
  if ( v7 > (320 - v12 - v19) / 2 )
  {
    X_4 = 4;
    goto LABEL_12;
  }
  if ( v7 <= (160 - v12) / 2 )
  {
    v11 = 8;
    X_4a = 32;
  }
  else
  {
    v11 = 6;
    X_4a = 48;
  }
LABEL_18:
  *a1 = v11;
  *a3 = X_4a;
  if ( a4 )
    return SliderPosFromViewMode(v11, (int *)X_4a);
  return (unsigned int *)v7;
}
