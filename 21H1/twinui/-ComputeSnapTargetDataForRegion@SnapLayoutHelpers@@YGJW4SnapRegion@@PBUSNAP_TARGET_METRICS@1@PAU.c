/*
 * XREFs of ?ComputeSnapTargetDataForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038AF41
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagRECT@@2@Z @ 0x10386390 (-OnGetWindowArrangementRects@CShellSnapComponent@@UAGJPAUIApplicationView@@UtagPOINT@@IKKPAUtagR.c)
 *     ?DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG?AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmersiveMonitor@@_N@Z @ 0x1038BAD4 (-DetermineSnapRegionFromPoint@SnapLayoutHelpers@@YG-AW4SnapRegion@@ABUCPoint@Geometry@@PAUIImmer.c)
 *     ?GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAUIImmersiveMonitor@@ABV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PAUtagRECT@@5PAUSMART_FILL_OUTPUT@1@@Z @ 0x1038BDF3 (-GetRectForRegion@SnapLayoutHelpers@@YGJW4SnapRegion@@PAUISnappedWindow@@W4SnapLayoutFlags@1@PAU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ @ 0x10386A4A (-Reset@SNAP_TARGET_DATA@SnapLayoutHelpers@@QAEXXZ.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ @ 0x1038AEA0 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ.c)
 *     ?ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS@1@PAUIImmersiveMonitor@@PAUSNAP_TARGET_DATA@1@@Z @ 0x1038B03B (-ComputeSnapTargetDataForRegionHelper@SnapLayoutHelpers@@YGJW4SnapRegion@@PBUSNAP_TARGET_METRICS.c)
 *     ?ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METRICS@1@PAU23@@Z @ 0x1038BCEB (-ExtendToMonitorEdges@SnapLayoutHelpers@@YGXABUCRect@Geometry@@W4SnapRegion@@ABUSNAP_TARGET_METR.c)
 */

void *__thiscall SnapLayoutHelpers::ComputeSnapTargetDataForRegion(
        void *this,
        int a2,
        SnapLayoutHelpers::SNAP_TARGET_DATA *a3)
{
  bool v4; // zf
  void *v5; // eax
  void *v6; // esi
  int v7; // edx
  void *result; // eax
  void *v9; // esi
  void *v10; // edi
  unsigned int v11; // [esp+0h] [ebp-50h]
  const char *v12; // [esp+4h] [ebp-4Ch]
  int v13; // [esp+8h] [ebp-48h]
  int v14; // [esp+10h] [ebp-40h] BYREF
  int v15; // [esp+14h] [ebp-3Ch]
  int v16; // [esp+18h] [ebp-38h]
  int v17; // [esp+1Ch] [ebp-34h]
  int v18; // [esp+20h] [ebp-30h] BYREF
  int v19; // [esp+24h] [ebp-2Ch]
  int v20; // [esp+28h] [ebp-28h]
  int v21; // [esp+2Ch] [ebp-24h]
  void *v22; // [esp+34h] [ebp-1Ch]
  void *v23; // [esp+38h] [ebp-18h]
  _DWORD v24[4]; // [esp+3Ch] [ebp-14h] BYREF
  int retaddr; // [esp+54h] [ebp+4h]

  v22 = this;
  SnapLayoutHelpers::SNAP_TARGET_DATA::Reset(a3);
  v4 = SnapLayoutHelpers::AreQuadrantsEnabled() == 0;
  v5 = &unk_1043B8D8;
  if ( v4 )
    v5 = &unk_1043B908;
  v23 = v5;
  v6 = (void *)SnapLayoutHelpers::ComputeSnapTargetDataForRegionHelper(this, v5, a2, a3);
  if ( (int)v6 < 0 )
  {
    v7 = 801;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      v6,
      v11,
      v12,
      v13);
    return v6;
  }
  memset(v24, 0, sizeof(v24));
  v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 36))(
                 *(_DWORD *)(*(_DWORD *)a2 + 36),
                 a2,
                 v24);
  if ( (int)v6 < 0 )
  {
    v7 = 805;
    goto LABEL_5;
  }
  v18 = *((_DWORD *)a3 + 5);
  v19 = *((_DWORD *)a3 + 6);
  v20 = *((_DWORD *)a3 + 7);
  v21 = *((_DWORD *)a3 + 8);
  v14 = *((_DWORD *)a3 + 1);
  v15 = *((_DWORD *)a3 + 2);
  v16 = *((_DWORD *)a3 + 3);
  v17 = *((_DWORD *)a3 + 4);
  v9 = v23;
  v10 = v22;
  SnapLayoutHelpers::ExtendToMonitorEdges(v24, v22, v23, &v18);
  SnapLayoutHelpers::ExtendToMonitorEdges(v24, v10, v9, &v14);
  *(_DWORD *)a3 = v10;
  *((_DWORD *)a3 + 5) = v18;
  result = 0;
  *((_DWORD *)a3 + 6) = v19;
  *((_DWORD *)a3 + 7) = v20;
  *((_DWORD *)a3 + 8) = v21;
  *((_DWORD *)a3 + 1) = v14;
  *((_DWORD *)a3 + 2) = v15;
  *((_DWORD *)a3 + 3) = v16;
  *((_DWORD *)a3 + 4) = v17;
  return result;
}
