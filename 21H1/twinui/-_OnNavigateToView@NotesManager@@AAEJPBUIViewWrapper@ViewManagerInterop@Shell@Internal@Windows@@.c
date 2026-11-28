/*
 * XREFs of ?_OnNavigateToView@NotesManager@@AAEJPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x102F692D
 * Callers:
 *     ?ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIViewEventArgs@3456@@Z @ 0x102F05B0 (-ViewEventsInvoke@NotesManager@@AAEJPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@P.c)
 * Callees:
 *     ??$OnNavigateToViewInternal@AAPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AA_NAA_NAA_N@NotesManagerTraceLogging@@SGXAAPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AA_N11@Z @ 0x102DA5CA (--$OnNavigateToViewInternal@AAPBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@AA_NAA_.c)
 */

int __thiscall NotesManager::_OnNavigateToView(
        NotesManager *this,
        const struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  HWND v3; // ebx
  HWND v4; // eax
  HWND LastActivePopup; // ecx
  HWND v7; // [esp-10h] [ebp-1Ch]
  HWND v8; // [esp-4h] [ebp-10h]
  LPARAM v9; // [esp+0h] [ebp-Ch]
  char v10; // [esp+9h] [ebp-3h] BYREF
  char v11; // [esp+Ah] [ebp-2h] BYREF
  char v12; // [esp+Bh] [ebp-1h] BYREF

  v10 = 0;
  v3 = 0;
  v11 = 0;
  if ( !*((_BYTE *)this + 128) && *((_DWORD *)this + 27) )
  {
    if ( _InterlockedOr8((volatile signed __int8 *)this + 119, 0) )
    {
      v4 = (HWND)*((_DWORD *)this + 27);
    }
    else
    {
      *((_BYTE *)this + 120) = 0;
      v8 = (HWND)*((_DWORD *)this + 27);
      v10 = 1;
      LastActivePopup = GetLastActivePopup(v8);
      v4 = (HWND)*((_DWORD *)this + 27);
      if ( LastActivePopup != v4 )
        v3 = LastActivePopup;
    }
    v11 = 1;
    SwitchToThisWindow(v4, 1);
  }
  v12 = 0;
  if ( v3 )
  {
    v7 = (HWND)*((_DWORD *)this + 27);
    v12 = 1;
    PostMessageW(v7, 0x402u, (unsigned int)v3, v9);
  }
  NotesManagerTraceLogging::OnNavigateToViewInternal<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper const * &,bool &,bool &,bool &>(
    (int *)&a2,
    &v10,
    &v11,
    &v12);
  return 0;
}
