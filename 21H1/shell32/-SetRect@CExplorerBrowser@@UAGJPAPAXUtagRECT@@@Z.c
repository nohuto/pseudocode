/*
 * XREFs of ?SetRect@CExplorerBrowser@@UAGJPAPAXUtagRECT@@@Z @ 0x69903540
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PBUtagRECT@@PBUFOLDERSETTINGS@@@Z @ 0x699032F0 (-Initialize@CExplorerBrowser@@UAGJPAUHWND__@@PBUtagRECT@@PBUFOLDERSETTINGS@@@Z.c)
 * Callees:
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z @ 0x699035F1 (-_GetFrameOrCurrentView@CExplorerBrowser@@AAEJPAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetViewRectAdjustForWrapper@CExplorerBrowser@@AAEXABUtagRECT@@@Z @ 0x69AB1F02 (-_SetViewRectAdjustForWrapper@CExplorerBrowser@@AAEXABUtagRECT@@@Z.c)
 */

int __stdcall CExplorerBrowser::SetRect(CExplorerBrowser *this, void **a2, struct tagRECT a3)
{
  CExplorerBrowser *v3; // ecx
  int v4; // ebx
  HWND v5; // esi
  HDWP *v6; // edx
  HDWP v8; // eax
  HWND hWnd; // [esp+Ch] [ebp-1Ch] BYREF
  void **v10; // [esp+10h] [ebp-18h]
  struct tagRECT x; // [esp+14h] [ebp-14h] BYREF

  v10 = a2;
  x = a3;
  v3 = (CExplorerBrowser *)((char *)this - 16);
  v4 = 0;
  *((_DWORD *)this + 44) = a3.left;
  *((_DWORD *)this + 45) = x.top;
  *((_QWORD *)this + 23) = *(_QWORD *)&x.right;
  v5 = (HWND)*((_DWORD *)this + 31);
  if ( v5 )
  {
    CExplorerBrowser::_SetViewRectAdjustForWrapper(v3, &x);
    v6 = v10;
  }
  else
  {
    CExplorerBrowser::_GetFrameOrCurrentView(v3, &hWnd);
    v5 = hWnd;
  }
  if ( v5 )
  {
    if ( v6 && *v6 )
    {
      v8 = DeferWindowPos(*v6, v5, 0, x.left, x.top, x.right - x.left, x.bottom - x.top, 0x14u);
      *v10 = v8;
      return v8 != 0 ? 0 : -2147467259;
    }
    else
    {
      SetWindowPos(v5, 0, x.left, x.top, x.right - x.left, x.bottom - x.top, 0x14u);
    }
  }
  return v4;
}
