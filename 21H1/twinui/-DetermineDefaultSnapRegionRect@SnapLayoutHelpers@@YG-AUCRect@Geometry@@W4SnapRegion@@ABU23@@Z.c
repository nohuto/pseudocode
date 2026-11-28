/*
 * XREFs of ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YG?AUCRect@Geometry@@W4SnapRegion@@ABU23@@Z @ 0x1038B60B
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x10389C30 (-HandleHotkey@HotkeyHandler@@UAGJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

_DWORD *__fastcall SnapLayoutHelpers::DetermineDefaultSnapRegionRect(_DWORD *a1, int a2, _DWORD *a3)
{
  int *v3; // eax
  double v4; // st7
  _DWORD *v5; // esi
  int v6; // eax
  double v7; // st7
  double v8; // st7
  int v9; // eax
  double v10; // st7
  int v11; // eax
  double v12; // st7
  double v13; // st7
  int v14; // eax
  double v15; // st7
  double v16; // st7
  float v18; // [esp+Ch] [ebp-14h]
  float v19; // [esp+Ch] [ebp-14h]
  float v20; // [esp+Ch] [ebp-14h]
  float v21; // [esp+Ch] [ebp-14h]
  float v22; // [esp+Ch] [ebp-14h]
  float v23; // [esp+Ch] [ebp-14h]
  float v24; // [esp+Ch] [ebp-14h]
  float v25; // [esp+Ch] [ebp-14h]
  float v26; // [esp+Ch] [ebp-14h]
  float v27; // [esp+Ch] [ebp-14h]
  float v28; // [esp+Ch] [ebp-14h]
  float v29; // [esp+Ch] [ebp-14h]
  float v30; // [esp+10h] [ebp-10h]
  float v31; // [esp+10h] [ebp-10h]
  float v32; // [esp+10h] [ebp-10h]
  float v33; // [esp+14h] [ebp-Ch]
  float v34; // [esp+14h] [ebp-Ch]
  float v35; // [esp+18h] [ebp-8h]

  v3 = dword_10091210;
  v35 = -1.0;
  v30 = -1.0;
  while ( *v3 != a2 )
  {
    v3 += 3;
    if ( v3 == (int *)"Shell\\inc\\EventRegistrationHelpers.h" )
      goto LABEL_6;
  }
  v35 = *((float *)v3 + 1);
  v30 = *((float *)v3 + 2);
LABEL_6:
  *a1 = *a3;
  a1[1] = a3[1];
  a1[2] = a3[2];
  a1[3] = a3[3];
  if ( a2 <= 0 )
    return a1;
  if ( a2 <= 3 )
  {
    if ( a2 == 1 )
    {
      v24 = (float)(a3[2] - *a3);
      v13 = v24 * v35;
      v25 = (float)(int)*a3;
      v5 = a1;
      a1[2] = (int)(v13 + v25);
    }
    else if ( a2 == 3 )
    {
      v14 = a3[2];
      v26 = (float)v14;
      v15 = v26;
      v27 = (float)(v14 - *a3);
      v5 = a1;
      *a1 = (int)(v15 - v27 * v35);
    }
    else
    {
      v5 = a1;
    }
    v28 = (float)(a3[3] - a3[1]);
    v16 = v28 * v30;
    v29 = (float)(int)a3[1];
    v5[3] = (int)(v16 + v29);
  }
  else
  {
    if ( a2 == 4 )
    {
      v11 = a3[2];
      v22 = (float)v11;
      v12 = v22;
      v23 = (float)(v11 - *a3);
      v5 = a1;
      *a1 = (int)(v12 - v23 * v35);
      return v5;
    }
    if ( a2 > 7 )
    {
      if ( a2 == 8 )
      {
        v31 = (float)(a3[2] - *a3);
        v4 = v31 * v35;
        v32 = (float)(int)*a3;
        v5 = a1;
        a1[2] = (int)(v4 + v32);
        return v5;
      }
      return a1;
    }
    if ( a2 == 5 )
    {
      v6 = a3[2];
      v33 = (float)v6;
      v7 = v33;
      v34 = (float)(v6 - *a3);
      v5 = a1;
      *a1 = (int)(v7 - v34 * v35);
    }
    else if ( a2 == 7 )
    {
      v18 = (float)(a3[2] - *a3);
      v8 = v18 * v35;
      v19 = (float)(int)*a3;
      v5 = a1;
      a1[2] = (int)(v8 + v19);
    }
    else
    {
      v5 = a1;
    }
    v9 = a3[3];
    v20 = (float)v9;
    v10 = v20;
    v21 = (float)(v9 - a3[1]);
    v5[1] = (int)(v10 - v21 * v30);
  }
  return v5;
}
