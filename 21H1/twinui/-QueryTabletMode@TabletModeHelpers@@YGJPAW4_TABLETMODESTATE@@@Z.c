/*
 * XREFs of ?QueryTabletMode@TabletModeHelpers@@YGJPAW4_TABLETMODESTATE@@@Z @ 0x100BB0C8
 * Callers:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x101E8656 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z @ 0x10385957 (-AppSnapped_@CSnapComponentTelemetry@@QBEXW4SnapRegion@@ABUCRect@Geometry@@1PBGPAUHWND__@@@Z.c)
 *     ?_DetermineNewSnapState@HotkeyHandler@@ABE?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z @ 0x1038ACF3 (-_DetermineNewSnapState@HotkeyHandler@@ABE-AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@@Z.c)
 *     ?AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ @ 0x1038AEA0 (-AreQuadrantsEnabled@SnapLayoutHelpers@@YG_NXZ.c)
 *     ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z @ 0x1038D286 (-InvalidAppInEnumeration_@CSnapComponentTelemetry@@QBEXPBGPAUIApplicationViewPosition@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall TabletModeHelpers::QueryTabletMode(_DWORD *ecx0)
{
  NTSTATUS v1; // eax
  signed int v2; // eax
  void *v3; // esi
  bool v4; // sf
  unsigned int v6; // [esp-18h] [ebp-20h]
  const char *v7; // [esp-14h] [ebp-1Ch]
  int v8; // [esp-10h] [ebp-18h]
  ULONG ChangeStamp; // [esp+4h] [ebp-4h] BYREF

  *ecx0 = 0;
  v1 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_TMCN_ISTABLETMODE,
         (PWNF_USER_CALLBACK)TabletModeHelpers::QueryTabletModeCallback,
         ecx0,
         0);
  v2 = RtlNtStatusToDosError(v1);
  v3 = (void *)v2;
  v4 = v2 < 0;
  if ( v2 > 0 )
  {
    v3 = (void *)((unsigned __int16)v2 | 0x80070000);
    v4 = 1;
  }
  if ( v4 )
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\TabletModeHelpers.h",
      v3,
      v6,
      v7,
      v8);
  return v3;
}
