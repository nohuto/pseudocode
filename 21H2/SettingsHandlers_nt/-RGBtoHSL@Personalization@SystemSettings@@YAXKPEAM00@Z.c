/*
 * XREFs of ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x180131138
 * Callers:
 *     ?SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180104930 (-SetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180104D60 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 *     ?SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180106450 (-SetValue@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@F.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18010AC10 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::RGBtoHSL(
        SystemSettings::Personalization *this,
        float *a2,
        float *a3,
        float *a4)
{
  float v4; // xmm8_4
  float v5; // xmm4_4
  float v6; // xmm5_4
  float v7; // xmm3_4
  float v8; // xmm0_4
  float v9; // xmm2_4
  float v10; // xmm6_4
  float v11; // xmm1_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm7_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm1_4

  v4 = (float)(unsigned __int8)this / 255.0;
  v5 = (float)((unsigned __int16)this >> 8) / 255.0;
  v6 = (float)BYTE2(this) / 255.0;
  v7 = fmaxf(v4, v5);
  if ( v7 <= v6 )
    v7 = (float)BYTE2(this) / 255.0;
  v8 = fminf(v4, v5);
  if ( v6 <= v8 )
    v8 = (float)BYTE2(this) / 255.0;
  v9 = v8 + v7;
  v10 = v7 - v8;
  v11 = (float)(v8 + v7) * 0.5;
  *a4 = v11;
  if ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v7 - v8)) & _xmm) < 0.0000002384185791015625 )
  {
    *a3 = 0.0;
    *a2 = 0.0;
    return;
  }
  if ( v11 > 0.5 )
    v12 = v10 / (float)(2.0 - v9);
  else
    v12 = v10 / v9;
  *a3 = v12;
  v13 = (float)((float)(v7 - v4) * 0.16666667) / v10;
  v14 = (float)((float)(v7 - v5) * 0.16666667) / v10;
  v15 = (float)((float)(v7 - v6) * 0.16666667) / v10;
  if ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v4 - v7)) & _xmm) >= 0.0000002384185791015625 )
  {
    if ( COERCE_DOUBLE(COERCE_UNSIGNED_INT64((float)(v5 - v7)) & _xmm) >= 0.0000002384185791015625 )
      v16 = (float)(v14 + 0.66666669) - v13;
    else
      v16 = (float)(v13 + 0.33333334) - v15;
  }
  else
  {
    v16 = v15 - v14;
  }
  *a2 = v16;
  if ( v16 >= 0.0 )
  {
    if ( v16 <= 1.0 )
      return;
    v17 = v16 - 1.0;
  }
  else
  {
    v17 = v16 + 1.0;
  }
  *a2 = v17;
}
