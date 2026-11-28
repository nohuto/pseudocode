/*
 * XREFs of ?_ConstrainHSB@CAutoColorization@@AAEXXZ @ 0x69C8DDD9
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     ??0CColorizationColor@@QAE@NABVCHSBColor@@@Z @ 0x69D0285E (--0CColorizationColor@@QAE@NABVCHSBColor@@@Z.c)
 *     ?ConvertRGBtoHSB@CColorizationColor@@CG?BVCHSBColor@@ABVCRGBColor@@@Z @ 0x69D0296C (-ConvertRGBtoHSB@CColorizationColor@@CG-BVCHSBColor@@ABVCRGBColor@@@Z.c)
 *     ?GetOpacity@CColorizationColor@@QBENXZ @ 0x69D02A96 (-GetOpacity@CColorizationColor@@QBENXZ.c)
 *     ?GetRGBColor@CColorizationColor@@QBE?BVCRGBColor@@XZ @ 0x69D02AD3 (-GetRGBColor@CColorizationColor@@QBE-BVCRGBColor@@XZ.c)
 */

void __thiscall CAutoColorization::_ConstrainHSB(CAutoColorization *this)
{
  int RGBColor; // eax
  double v3; // st7
  int v4; // eax
  bool v5; // c0
  bool v6; // c3
  double v7; // st7
  int v8; // eax
  int v9; // eax
  int v10; // eax
  double v11; // st7
  int v12; // eax
  bool v13; // c0
  bool v14; // c3
  double v15; // st7
  int v16; // eax
  int v17; // eax
  int v18; // eax
  double v19; // st7
  int v20; // eax
  bool v21; // c0
  bool v22; // c3
  double v23; // st7
  int v24; // eax
  int v25; // eax
  _BYTE v26[12]; // [esp-4h] [ebp-54h]
  int v27; // [esp+Ch] [ebp-44h] BYREF
  double v28; // [esp+10h] [ebp-40h]
  double v29; // [esp+18h] [ebp-38h]
  double v30; // [esp+20h] [ebp-30h] BYREF
  double v31; // [esp+28h] [ebp-28h]
  double v32; // [esp+30h] [ebp-20h]
  _BYTE v33[24]; // [esp+38h] [ebp-18h] BYREF

  if ( *(_DWORD *)this == *((_DWORD *)this + 1) )
    return;
  v27 = *(_DWORD *)this;
  RGBColor = CColorizationColor::GetRGBColor(&v27, v33);
  CColorizationColor::ConvertRGBtoHSB(&v30, RGBColor);
  v3 = CAutoColorization::s_dHueLow;
  v28 = CAutoColorization::s_dHueLow;
  if ( CAutoColorization::s_dHueLow < v30 )
  {
    v4 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v4);
    v3 = v30;
  }
  v5 = CAutoColorization::s_dHueHigh < v3;
  v6 = CAutoColorization::s_dHueHigh == v3;
  v7 = CAutoColorization::s_dHueHigh;
  if ( !v5 && !v6 )
  {
    v8 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v8);
    if ( CAutoColorization::s_dHueLow >= v30 )
      goto LABEL_8;
    v9 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v9);
    v7 = v30;
  }
  v28 = v7;
LABEL_8:
  v10 = CColorizationColor::GetRGBColor(&v27, v33);
  CColorizationColor::ConvertRGBtoHSB(&v30, v10);
  v11 = CAutoColorization::s_dSaturationLow;
  v29 = CAutoColorization::s_dSaturationLow;
  if ( CAutoColorization::s_dSaturationLow < v31 )
  {
    v12 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v12);
    v11 = v31;
  }
  v13 = CAutoColorization::s_dSaturationHigh < v11;
  v14 = CAutoColorization::s_dSaturationHigh == v11;
  v15 = CAutoColorization::s_dSaturationHigh;
  if ( v13 || v14 )
    goto LABEL_13;
  v16 = CColorizationColor::GetRGBColor(&v27, v33);
  CColorizationColor::ConvertRGBtoHSB(&v30, v16);
  if ( CAutoColorization::s_dSaturationLow < v31 )
  {
    v17 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v17);
    v15 = v31;
LABEL_13:
    v29 = v15;
  }
  v18 = CColorizationColor::GetRGBColor(&v27, v33);
  CColorizationColor::ConvertRGBtoHSB(&v30, v18);
  v19 = CAutoColorization::s_dBrightnessLow;
  if ( CAutoColorization::s_dBrightnessLow < v32 )
  {
    v20 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v20);
    v19 = v32;
  }
  v21 = CAutoColorization::s_dBrightnessHigh < v19;
  v22 = CAutoColorization::s_dBrightnessHigh == v19;
  v23 = CAutoColorization::s_dBrightnessHigh;
  if ( !v21 && !v22 )
  {
    v24 = CColorizationColor::GetRGBColor(&v27, v33);
    CColorizationColor::ConvertRGBtoHSB(&v30, v24);
    v23 = CAutoColorization::s_dBrightnessLow;
    if ( CAutoColorization::s_dBrightnessLow < v32 )
    {
      v25 = CColorizationColor::GetRGBColor(&v27, v33);
      CColorizationColor::ConvertRGBtoHSB(&v30, v25);
      v23 = v32;
    }
  }
  v30 = v28;
  v31 = v29;
  v32 = v23;
  *(double *)&v26[4] = CColorizationColor::GetOpacity((CColorizationColor *)&v27);
  *(_DWORD *)v26 = &v30;
  CColorizationColor::CColorizationColor(
    (CColorizationColor *)&v27,
    *(double *)v26,
    *(const struct CHSBColor **)&v26[8]);
  *(_DWORD *)this = v27;
}
