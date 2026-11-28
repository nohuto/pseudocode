/*
 * XREFs of ?_UpdatePreviewButton@CCommandModuleInner@@AAEXXZ @ 0x698BA32F
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z @ 0x698B6674 (-_DeferRefreshButtons@CCommandModuleInner@@AAEXH@Z.c)
 *     ?Notify@CCommandModuleInner@@UAGJPBG@Z @ 0x698BBB50 (-Notify@CCommandModuleInner@@UAGJPBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IsInAppHostedView@CCommandModuleInner@@AAE_NXZ @ 0x698B7D6F (-IsInAppHostedView@CCommandModuleInner@@AAE_NXZ.c)
 *     ?_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z @ 0x698BA528 (-_CanShowPane@CCommandModuleInner@@AAEHPBGABU_GUID@@U2@@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52A1 (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CCommandModuleInner::_UpdatePreviewButton(CCommandModuleInner *this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // ebx
  DirectUI::Element *v4; // edi
  unsigned int v5; // eax
  struct DirectUI::Element *v6; // [esp+0h] [ebp-1C4h]
  int v7; // [esp+0h] [ebp-1C4h]
  HWND *v8; // [esp+4h] [ebp-1C0h]
  int *v9; // [esp+4h] [ebp-1C0h]
  int cy; // [esp+14h] [ebp-1B0h] BYREF
  HICON phico; // [esp+18h] [ebp-1ACh] BYREF
  void *ppvOut; // [esp+1Ch] [ebp-1A8h] BYREF
  BOOL value; // [esp+20h] [ebp-1A4h] BYREF
  WCHAR Buffer[206]; // [esp+24h] [ebp-1A0h] BYREF
  int v15; // [esp+1C0h] [ebp-4h]

  cy = (int)this;
  v2 = StrToID(L"PreviewButton");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  if ( Descendent )
  {
    if ( CCommandModuleInner::IsInAppHostedView((IUnknown **)this) )
      goto LABEL_5;
    v4 = (DirectUI::Element *)cy;
    if ( !CCommandModuleInner::_CanShowPane(
            (CCommandModuleInner *)cy,
            L"ReadingPaneSizer_Visible",
            &POLID_NoReadingPane,
            EP_PreviewPane) )
    {
      if ( CCommandModuleInner::_CanShowPane(
             (CCommandModuleInner *)cy,
             L"PreviewPaneSizer_Visible",
             &POLID_NoPreviewPane,
             EP_DetailsPane) )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        DirectUI::Element::SetEnabled(Descendent, 1);
        goto LABEL_6;
      }
LABEL_5:
      DirectUI::Element::SetVisible(Descendent, 0);
      DirectUI::Element::SetEnabled(Descendent, 0);
LABEL_6:
      DirectUI::Element::SetLayoutPos(Descendent, -3);
      return;
    }
    DirectUI::Element::SetVisible(Descendent, 1);
    DirectUI::Element::SetEnabled(Descendent, 1);
    DirectUI::Element::SetLayoutPos(Descendent, 2);
    ppvOut = 0;
    v15 = 0;
    if ( IUnknown_QueryService(
           *(IUnknown **)(cy + 140),
           &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
           &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           &ppvOut) >= 0 )
    {
      if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) < 0 )
        value = 1;
      DUI_GetElementRootHWND(v6, v8);
      SHLogicalToPhysicalDPIMetric((HWND)&cy, v7, v9);
      if ( LoadIconWithScaleDown(g_hinst, (PCWSTR)(value + 16757), cy, cy, &phico) >= 0 )
        DUI_SetElementIcon(Descendent, phico, 0);
      if ( LoadStringW(g_hinst, value + 50209, Buffer, 200) )
        DirectUI::Element::SetAccDesc(Descendent, Buffer);
      if ( value )
        v5 = DirectUI::Element::GetAccState(v4) | 0x10;
      else
        v5 = DirectUI::Element::GetAccState(v4) & 0xFFFFFFEF;
      DirectUI::Element::SetAccState(Descendent, v5);
    }
    v15 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvOut);
  }
}
