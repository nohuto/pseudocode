/*
 * XREFs of ?_CalculateAndSetScrollViewerHeight@CAutoPlayHandlerChooser@@AAEJH@Z @ 0x101CCC06
 * Callers:
 *     ?AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPIDS@@@Z @ 0x101CA4F2 (-AddHandler@CAutoPlayHandlerChooser@@IAEJPAVElement@DirectUI@@PAUIAutoplayHandler@@W4tag_GROUPID.c)
 *     ?AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z @ 0x101CA5A0 (-AddHandler@CAutoPlayHandlerChooser@@MAEJPAUIAutoplayHandler@@W4tag_GROUPIDS@@H@Z.c)
 *     ?OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x101CB890 (-OnListenedEvent@CAutoPlayHandlerChooser@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?RemoveHandlerGroup@CAutoPlayHandlerChooser@@MAEJW4tag_GROUPIDS@@@Z @ 0x101CBD90 (-RemoveHandlerGroup@CAutoPlayHandlerChooser@@MAEJW4tag_GROUPIDS@@@Z.c)
 *     ?ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MAEXXZ @ 0x101CC240 (-ShowOtherChoicesHeader@CAutoPlayHandlerChooser@@MAEXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z @ 0x101CA2D5 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YGPAVTouchScrollViewer@DirectUI@@PAVElement@1@@Z.c)
 *     ?_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AAEHH@Z @ 0x101CCE37 (-_CalculateScrollViewerHeight@CAutoPlayHandlerChooser@@AAEHH@Z.c)
 */

int __thiscall CAutoPlayHandlerChooser::_CalculateAndSetScrollViewerHeight(DirectUI::Element **this, int a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  int v5; // edi
  int v6; // ecx
  int v7; // eax
  DirectUI::Element *v8; // ecx
  DirectUI::Element *v10; // [esp+8h] [ebp-8h]
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v11 = 0;
  v3 = StrToID(L"TouchScrollViewer");
  Descendent = DirectUI::Element::FindDescendent(this[44], v3);
  v10 = (DirectUI::Element *)element_cast<DirectUI::TouchScrollViewer>(Descendent);
  if ( !v10 )
    return -2147467259;
  v6 = (int)this[41];
  if ( !v6
    || (v5 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 176))(
               *(_DWORD *)(*(_DWORD *)v6 + 176),
               v6,
               &v11),
        v5 >= 0) )
  {
    v7 = CAutoPlayHandlerChooser::_CalculateScrollViewerHeight((CAutoPlayHandlerChooser *)this, v6);
    v5 = DirectUI::Element::SetHeight(v10, v7);
  }
  v8 = this[41];
  if ( v8 )
  {
    if ( v5 < 0 )
      return v5;
    (*(void (__thiscall **)(_DWORD, DirectUI::Element *, int))(*(_DWORD *)v8 + 180))(
      *(_DWORD *)(*(_DWORD *)v8 + 180),
      v8,
      v11);
  }
  if ( v5 >= 0 )
    return DirectUI::BaseScrollViewer::SetYOffset(v10, 0);
  return v5;
}
