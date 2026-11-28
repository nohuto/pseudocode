/*
 * XREFs of ?_UpdateInitialStates@CDUIViewFrame@@AAEXXZ @ 0x698B89A9
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z @ 0x698B8A90 (-SetLayoutDefinition@CDUIViewFrame@@UAGJPAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetSearchText@CDUIViewFrame@@UAGJPAGI@Z @ 0x698B8970 (-GetSearchText@CDUIViewFrame@@UAGJPAGI@Z.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ @ 0x698EEE07 (-_GetListviewHostElement@CDUIViewFrame@@AAEPAVElement@DirectUI@@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDUIViewFrame::_UpdateInitialStates(CDUIViewFrame *this)
{
  DirectUI::Element *ListviewHostElement; // eax
  BOOL v3; // eax
  void *ppvOut; // [esp+4h] [ebp-214h] BYREF
  BOOL value; // [esp+8h] [ebp-210h] BYREF
  WCHAR v6[260]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( IUnknown_QueryService(
         this != 0 ? (IUnknown *)this + 6 : 0,
         (const GUID *const)&SID_PerLayoutPropertyBag,
         &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut) >= 0 )
  {
    if ( PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", &value) < 0 )
    {
      ListviewHostElement = CDUIViewFrame::_GetListviewHostElement(this);
      if ( ListviewHostElement )
        v3 = DirectUI::Element::GetLayoutPos(ListviewHostElement) == -3;
      else
        v3 = 1;
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"ListViewHiddenState", v3);
    }
    if ( CDUIViewFrame::GetSearchText((CDUIViewFrame *)((char *)this + 32), v6, 0x104u) >= 0 )
      PSPropertyBag_WriteStr((IPropertyBag *)ppvOut, L"SearchText", v6);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  }
}
