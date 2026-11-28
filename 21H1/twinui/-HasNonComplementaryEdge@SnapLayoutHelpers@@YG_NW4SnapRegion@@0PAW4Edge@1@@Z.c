/*
 * XREFs of ?HasNonComplementaryEdge@SnapLayoutHelpers@@YG_NW4SnapRegion@@0PAW4Edge@1@@Z @ 0x1038C297
 * Callers:
 *     ?DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@P6G_NW4Edge@1@@ZP6G_N00PAW441@@ZABUCRect@Geometry@@PAPAUISnappedWindow@@PAW4FillRule@1@4@Z @ 0x1038B86C (-DetermineFillWindow@SnapLayoutHelpers@@YGJW4SnapRegion@@ABV-$CCoSimpleArray@V-$ComPtr@UISnapped.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

bool __fastcall SnapLayoutHelpers::HasNonComplementaryEdge(int a1, int a2, _DWORD *a3)
{
  int v3; // esi
  int *v4; // eax
  _DWORD v6[24]; // [esp+8h] [ebp-64h] BYREF
  int v7; // [esp+68h] [ebp-4h] BYREF

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  if ( a1 != a2 )
  {
    v6[2] = 3;
    v6[4] = 3;
    v6[0] = 1;
    v6[3] = 1;
    v6[6] = 3;
    v6[5] = 4;
    v6[11] = 4;
    v6[8] = 2;
    v6[14] = 2;
    v6[16] = 7;
    v6[18] = 7;
    v6[21] = 7;
    v4 = v6;
    v6[1] = 7;
    v6[7] = 5;
    v6[9] = 3;
    v6[10] = 1;
    v6[12] = 5;
    v6[13] = 3;
    v6[15] = 5;
    v6[17] = 1;
    v6[19] = 1;
    v6[20] = 3;
    v6[22] = 5;
    v6[23] = 1;
    while ( *v4 != a1 || v4[1] != a2 )
    {
      v4 += 3;
      if ( v4 == &v7 )
        goto LABEL_10;
    }
    v3 = v4[2];
  }
LABEL_10:
  if ( a3 )
    *a3 = v3;
  return v3 != 0;
}
