/*
 * XREFs of ?Notify@CReadingPaneModuleInner@@UAGJPBG@Z @ 0x698BBC30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 *     ?IsReadingPaneVisible@@YGHPAUIUnknown@@@Z @ 0x698B65DD (-IsReadingPaneVisible@@YGHPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CReadingPaneModuleInner::Notify(CReadingPaneModuleInner *this, LPCWSTR pszStr1)
{
  int v2; // eax
  BOOL v4; // eax
  DirectUI::Element *v5; // ecx
  bool v6; // sf
  BOOL v7; // eax
  BOOL value; // [esp+10h] [ebp-18h] BYREF
  void *ppvOut[4]; // [esp+14h] [ebp-14h] BYREF
  int v10; // [esp+24h] [ebp-4h]

  v2 = *((_DWORD *)this + 3);
  if ( v2 && !*(_DWORD *)(v2 + 220) )
  {
    if ( !StrCmpICW(pszStr1, L"ReadingPaneSizer_Visible") && *((_DWORD *)this + 5) )
    {
      v4 = IsReadingPaneVisible(*((IUnknown **)this - 2));
      v5 = (DirectUI::Element *)*((_DWORD *)this + 5);
      if ( v4 )
        DirectUI::Element::SetAccState(v5, 0);
      else
        DirectUI::Element::SetAccState(v5, 0x8000);
    }
    if ( !StrCmpICW(pszStr1, L"PreviewHandlerRunning")
      || !StrCmpICW(pszStr1, L"PreviewHandlerRendering")
      || !StrCmpICW(pszStr1, L"ReadingPaneSizer_Visible") )
    {
      ppvOut[0] = 0;
      v10 = 0;
      if ( IUnknown_QueryService(
             *((IUnknown **)this - 2),
             &_GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
             &_GUID_55272a00_42cb_11ce_8135_00aa004bb851,
             ppvOut) >= 0 )
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut[0], pszStr1, &value) < 0;
        v7 = 0;
        if ( !v6 )
          v7 = value;
        if ( v7 )
          CReadingPaneModuleInner::_Update((IUnknown **)this - 37);
        if ( !StrCmpICW(pszStr1, L"ReadingPaneSizer_Visible") )
          CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 0);
      }
      v10 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppvOut);
    }
  }
  return 0;
}
