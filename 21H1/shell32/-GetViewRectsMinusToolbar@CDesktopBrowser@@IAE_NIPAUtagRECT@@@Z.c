/*
 * XREFs of ?GetViewRectsMinusToolbar@CDesktopBrowser@@IAE_NIPAUtagRECT@@@Z @ 0x69915BD3
 * Callers:
 *     ?UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z @ 0x69915A35 (-UpdateViewSize@CDesktopBrowser@@IAEJ_NPAUHWND__@@@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z @ 0x699A2A90 (-PaintWallpaper@CDesktopBrowser@@UAGJPAUHWND__@@PAUHDC__@@@Z.c)
 * Callees:
 *     ?_SubtractBottommostTray@CDesktopBrowser@@IAEXPAUtagRECT@@@Z @ 0x69915C6E (-_SubtractBottommostTray@CDesktopBrowser@@IAEXPAUtagRECT@@@Z.c)
 *     ?GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z @ 0x69915CE7 (-GetMonitorRects@@YGHPAUHMONITOR__@@PAUtagRECT@@H@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __thiscall CDesktopBrowser::GetViewRectsMinusToolbar(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  struct tagRECT *v3; // esi
  unsigned int v5; // eax
  char v6; // bl
  HANDLE *v7; // edi
  size_t v9; // [esp-4h] [ebp-1Ch]
  struct tagRECT *v10; // [esp+0h] [ebp-18h]
  int v11; // [esp+4h] [ebp-14h]
  int v12; // [esp+Ch] [ebp-Ch]
  HANDLE PropW; // [esp+10h] [ebp-8h]

  v3 = a3;
  LODWORD(v9) = 16 * a2;
  memset(a3, 0, v9);
  PropW = GetPropW(this[30], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v5 = 0;
  v6 = 1;
  v12 = 0;
  v7 = (HANDLE *)(this + 46);
  do
  {
    if ( v5 >= a2 )
      break;
    if ( GetMonitorRects((HMONITOR)1, v10, v11) )
    {
      v6 = 1;
      if ( PropW == *v7 )
        CDesktopBrowser::_SubtractBottommostTray((CDesktopBrowser *)this, v3);
    }
    else
    {
      v6 = 0;
    }
    ++v7;
    v5 = v12 + 1;
    ++v3;
    ++v12;
  }
  while ( v6 );
  return v6;
}
