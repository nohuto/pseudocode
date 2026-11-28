/*
 * XREFs of ?IconSizeFromSliderPos@@YGHHHHHH@Z @ 0x69BAD379
 * Callers:
 *     ?ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z @ 0x69BADF5E (-ViewModeFromSliderPos@@YGHHPAW4FOLDERVIEWMODE@@PAHH@Z.c)
 * Callees:
 *     __o__CIexp @ 0x6997CD3C (__o__CIexp.c)
 *     __o__CIlog @ 0x6997CD42 (__o__CIlog.c)
 *     __o_ceil @ 0x6997CDAA (__o_ceil.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

int __userpurge IconSizeFromSliderPos@<eax>(int a1@<ecx>, int a2, int a3, int a4, int a5, int a6)
{
  double v7; // st7
  double v8; // st5
  int result; // eax
  int v10; // ecx
  int v11; // ecx
  double v12; // [esp+Ch] [ebp-Ch]
  float v13; // [esp+14h] [ebp-4h]
  float v14; // [esp+14h] [ebp-4h]
  float v15; // [esp+14h] [ebp-4h]
  float v16; // [esp+14h] [ebp-4h]
  float v17; // [esp+14h] [ebp-4h]
  float v18; // [esp+14h] [ebp-4h]
  float v19; // [esp+14h] [ebp-4h]

  v13 = _o__CIlog(16.0);
  v12 = v13;
  v14 = _o__CIlog(256.0);
  v7 = v14 - v12;
  v15 = (float)(a1 - a2);
  v8 = v15;
  v16 = (float)(160 - a2);
  v17 = v8 / v16;
  v18 = v7 * v17 + v12;
  _o__CIexp();
  v19 = _o_ceil(COERCE_UNSIGNED_INT64(v18), HIDWORD(COERCE_UNSIGNED_INT64(v18)));
  result = (int)v19;
  v10 = result;
  if ( result >= 256 )
    v10 = 256;
  if ( v10 <= 16 )
  {
    result = 16;
  }
  else if ( result >= 256 )
  {
    result = 256;
    v11 = 256;
    goto LABEL_8;
  }
  v11 = result;
LABEL_8:
  if ( v11 <= 16 )
    return 16;
  if ( result >= 256 )
    return 256;
  return result;
}
