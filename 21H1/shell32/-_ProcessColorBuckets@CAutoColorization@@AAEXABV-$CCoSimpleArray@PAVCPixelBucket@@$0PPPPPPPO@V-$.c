/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AAEXABV?$CCoSimpleArray@PAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAVCPixelBucket@@@@@@@Z @ 0x69C8EFA9
 * Callers:
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z @ 0x69C8D69A (-_ComputeColorAlgorithm@CAutoColorization@@AAEXPAPAVCPixelBucket@@II@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?ApplyLuminanceCap@StartMenuColor@@YGKK@Z @ 0x69D02825 (-ApplyLuminanceCap@StartMenuColor@@YGKK@Z.c)
 */

unsigned int __thiscall CAutoColorization::_ProcessColorBuckets(_DWORD *this, _DWORD *a2)
{
  _DWORD *v2; // esi
  int v3; // edx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // ebx
  COLORREF v7; // esi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned int result; // eax
  StartMenuColor *v11; // [esp+0h] [ebp-58h]
  unsigned int v12; // [esp+4h] [ebp-54h]
  double v13; // [esp+Ch] [ebp-4Ch]
  unsigned int v15; // [esp+18h] [ebp-40h]
  unsigned int v16; // [esp+1Ch] [ebp-3Ch]
  WORD pwHue; // [esp+20h] [ebp-38h] BYREF
  WORD pwLuminance; // [esp+24h] [ebp-34h] BYREF
  WORD pwSaturation; // [esp+28h] [ebp-30h] BYREF
  COLORREF clrRGB[10]; // [esp+2Ch] [ebp-2Ch] BYREF

  v2 = a2;
  v3 = 0;
  pwHue = 0;
  memset(clrRGB, 0, sizeof(clrRGB));
  pwLuminance = 0;
  v4 = 0;
  pwSaturation = 0;
  v16 = 0;
  do
  {
    if ( v4 >= v2[1] )
      break;
    v5 = *(_DWORD *)(*v2 + 4 * v4);
    v13 = (double)*(unsigned int *)(v5 + 24);
    v6 = (((unsigned __int8)(unsigned __int64)(*(double *)v5 / v13) << 8) | (unsigned __int8)(unsigned __int64)(*(double *)(v5 + 8) / v13)) << 8;
    v7 = (((unsigned __int8)(unsigned __int64)(*(double *)(v5 + 16) / v13) | (unsigned int)v6) >> 16) | ((((unsigned __int8)((unsigned __int64)(*(double *)(v5 + 16) / v13) | v6) << 8) | BYTE1(v6)) << 8);
    ColorRGBToHLS(v7, &pwHue, &pwLuminance, &pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) < 0x12
      && ((unsigned int)MulDiv(pwSaturation, 100, 240) < 0x50 || (unsigned int)MulDiv(pwLuminance, 100, 240) < 0x2D) )
    {
      v3 = v16;
    }
    else
    {
      clrRGB[v16] = v7;
      v3 = ++v16;
    }
    v2 = a2;
    ++v4;
  }
  while ( v4 < 0xA );
  v8 = 0;
  v9 = 0;
  v15 = 0;
  if ( v3 )
  {
    do
    {
      ColorRGBToHLS(clrRGB[v9], &pwHue, &pwLuminance, &pwSaturation);
      if ( pwSaturation > v8 )
        v8 = pwSaturation;
      v9 = v15 + 1;
      v15 = v9;
    }
    while ( v9 < v16 );
  }
  result = StartMenuColor::ApplyLuminanceCap(v11, v12);
  this[3] = result;
  this[2] = result;
  return result;
}
