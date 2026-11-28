/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UAGJPAUIViewFrameHost@@PBUtagRECT@@HPAPAUHWND__@@@Z @ 0x698B0640
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CHWNDView@@SGJPAUHWND__@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x698B078A (-Create@CHWNDView@@SGJPAUHWND__@@PAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QAEHH@Z @ 0x698B08AB (-Create@-$CDSA_Base@UMODULEENTRY@@@@QAEHH@Z.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z @ 0x698B08C9 (-DUI_ShellStyleSheet_InitThread@@YGJPAUHWND__@@@Z.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AAEJPAUHWND__@@@Z @ 0x698B091F (-_CreateHostWindow@CDUIViewFrame@@AAEJPAUHWND__@@@Z.c)
 *     ?InitializeDirectUI@@YGJXZ @ 0x698B09D7 (-InitializeDirectUI@@YGJXZ.c)
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z @ 0x698B1112 (-AllowDarkModeForWindow@SetDarkModeForWindows@@QAEJPAUHWND__@@_N@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?UnInitializeDirectUI@@YGXXZ @ 0x698B4B1E (-UnInitializeDirectUI@@YGXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69986587 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QAEX.c)
 */

HRESULT __stdcall CDUIViewFrame::CreateFrameWindow(
        CDUIViewFrame *this,
        IUnknown *punk,
        const struct tagRECT *a3,
        int a4,
        HWND *a5)
{
  int v5; // ecx
  HRESULT Window; // esi
  int v8; // ecx
  DirectUI::Element **v9; // ebx
  HWND v10; // [esp+0h] [ebp-28h]
  struct DirectUI::Element **v11; // [esp+4h] [ebp-24h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-1Ch] BYREF
  tagRECT Rect; // [esp+14h] [ebp-14h] BYREF

  Window = InitializeDirectUI();
  if ( Window >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(1, 0, v5);
    Window = IUnknown_GetWindow(punk, (HWND *)&StackCookie + 1);
    if ( Window < 0 )
      goto LABEL_7;
    Window = CDUIViewFrame::_CreateHostWindow((CDUIViewFrame *)((char *)this - 8), (HWND)HIDWORD(StackCookie));
    if ( Window < 0 )
      goto LABEL_7;
    if ( !a4 )
      SetDarkModeForWindows::AllowDarkModeForWindow((CDUIViewFrame *)((char *)this + 200), *((HWND *)this + 9), 1);
    Window = DUI_ShellStyleSheet_InitThread(v10);
    if ( Window < 0 )
LABEL_7:
      UnInitializeDirectUI();
  }
  *((_DWORD *)this + 12) = Window;
  if ( Window >= 0 )
  {
    if ( CDSA_Base<MODULEENTRY>::Create(v5) )
    {
      IUnknown_Set((IUnknown **)this + 10, punk);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(1, 0, v8);
      v9 = (DirectUI::Element **)((char *)this + 52);
      Window = CHWNDView::Create((HWND)&StackCookie + 1, (CDUIViewFrame *)((char *)this + 52), (unsigned int *)v10, v11);
      if ( Window >= 0 )
      {
        GetClientRect(*((HWND *)this + 9), &Rect);
        DirectUI::Element::SetWidth(*v9, Rect.right - Rect.left);
        DirectUI::Element::SetHeight(*v9, Rect.bottom - Rect.top);
        DirectUI::Element::EndDefer(*v9, HIDWORD(StackCookie));
        DirectUI::Element::SetVisible(*v9, 1);
        *a5 = (HWND)*((_DWORD *)this + 9);
        return Window;
      }
    }
    else
    {
      Window = -2147467259;
    }
  }
  CDUIViewFrame::DestroyFrameWindow(this);
  return Window;
}
