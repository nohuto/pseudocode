/*
 * XREFs of ?LayoutInitialized@CReadingPaneModuleInner@@UAGJXZ @ 0x698B1960
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCoverPage@CReadingPaneModuleInner@@IAEPAVElement@DirectUI@@PBG@Z @ 0x698B1A3F (-_EnsureCoverPage@CReadingPaneModuleInner@@IAEPAVElement@DirectUI@@PBG@Z.c)
 *     ?Update@CReadingPaneModuleHost@@QAEXH@Z @ 0x698B3DC0 (-Update@CReadingPaneModuleHost@@QAEXH@Z.c)
 *     ?_Update@CReadingPaneModuleInner@@IAEJXZ @ 0x698B3FE2 (-_Update@CReadingPaneModuleInner@@IAEJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CReadingPaneModuleInner::LayoutInitialized(CReadingPaneModuleInner *this)
{
  DirectUI::Element *Root; // esi
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v4; // eax
  WCHAR Buffer[64]; // [esp+4h] [ebp-84h] BYREF

  if ( *((_DWORD *)this + 3) )
  {
    Root = DirectUI::Element::GetRoot((CReadingPaneModuleInner *)((char *)this - 148));
    v2 = StrToID(L"ReadingPane");
    Descendent = DirectUI::Element::FindDescendent(Root, v2);
    *((_DWORD *)this + 5) = Descendent;
    if ( Descendent )
    {
      LoadStringW(g_hinst, 0x9554u, Buffer, 64);
      DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 5), Buffer);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 5), 1);
      *((_DWORD *)this + 7) = CReadingPaneModuleInner::_EnsureCoverPage(
                                (CReadingPaneModuleInner *)((char *)this - 148),
                                L"RPaneCoverSheet_Transition");
      v4 = CReadingPaneModuleInner::_EnsureCoverPage(
             (CReadingPaneModuleInner *)((char *)this - 148),
             L"RPaneCoverSheet_NoSel");
      *((_DWORD *)this + 4) = v4;
      DirectUI::Element::SetAccessible(v4, 1);
      DirectUI::Element::SetAccRole(*((DirectUI::Element **)this + 4), 41);
    }
    CReadingPaneModuleInner::_Update((CReadingPaneModuleInner *)((char *)this - 148));
    CReadingPaneModuleHost::Update(*((CReadingPaneModuleHost **)this + 3), 1);
  }
  return 0;
}
