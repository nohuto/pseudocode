/*
 * XREFs of ?CreateFacade@FacadeWindow@@UAGJXZ @ 0x103BB690
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ @ 0x103BBAA7 (-RecreateDesktopThumbnail@FacadeWindow@@AAEJXZ.c)
 */

void *__userpurge FacadeWindow::CreateFacade@<eax>(void *a1@<ebx>, FacadeWindow *this)
{
  int (__thiscall *v2)(_DWORD, _DWORD, char *, char *); // ecx
  void *v3; // eax
  void *v4; // esi
  int v6; // esi
  void *v7; // eax
  void *v8; // esi
  void *v9; // eax
  void *v10; // eax
  const char *v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  int v13; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, char *, char *))(**((_DWORD **)this + 11) + 12);
  v3 = (void *)v2(v2, *((_DWORD *)this + 11), (char *)this + 4, (char *)this + 64);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    CreateWindowInBand(136315008, L"FacadeWindow", 0, 0x80000000, 0, 0, 0, 0, 0, 0, &_ImageBase, this, 5);
    if ( *((_DWORD *)this + 5) )
    {
      v6 = *((_DWORD *)this + 8);
      v13 = 0;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
      v7 = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 44))(
                     *(_DWORD *)(*(_DWORD *)v6 + 44),
                     v6,
                     &v13);
      v8 = v7;
      if ( (int)v7 >= 0 )
      {
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, char *))(*(_DWORD *)v13 + 44))(
                       *(_DWORD *)(*(_DWORD *)v13 + 44),
                       v13,
                       (char *)this + 48);
        v8 = v9;
        if ( (int)v9 >= 0 )
        {
          SetWindowPos(
            *((HWND *)this + 5),
            0,
            *((_DWORD *)this + 12),
            *((_DWORD *)this + 13),
            *((_DWORD *)this + 14) - *((_DWORD *)this + 12),
            *((_DWORD *)this + 15) - *((_DWORD *)this + 13),
            0x10u);
          v10 = (void *)FacadeWindow::RecreateDesktopThumbnail(this);
          v8 = v10;
          if ( (int)v10 >= 0 )
          {
            ShowWindow(*((HWND *)this + 5), 8);
            v8 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              117,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
              v10,
              (unsigned int)a1,
              v11,
              (int)v12);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            114,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
            v9,
            (unsigned int)a1,
            v11,
            (int)v12);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          113,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
          v7,
          (unsigned int)a1,
          v11,
          (int)v12);
      }
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v13);
      return v8;
    }
    else
    {
      return (void *)wil::details::in1diag3::Return_GetLastError(
                       retaddr,
                       (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
                       a1,
                       (unsigned int)v11,
                       v12);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      93,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\facadewindow.cpp",
      v3,
      (unsigned int)v11,
      v12,
      v13);
    return v4;
  }
}
