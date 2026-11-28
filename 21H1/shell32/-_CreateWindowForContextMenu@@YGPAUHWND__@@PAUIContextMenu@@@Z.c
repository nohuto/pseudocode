/*
 * XREFs of ?_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z @ 0x69BB5E25
 * Callers:
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 *     ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657 (-ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HWND __thiscall _CreateWindowForContextMenu(void *this)
{
  BOOL v2; // eax
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  WndClass.hInstance = g_hinst;
  WndClass.style = 0;
  WndClass.cbClsExtra = 0;
  memset(&WndClass.hIcon, 0, 16);
  WndClass.lpfnWndProc = (WNDPROC)_TrackContextMenuWndProc;
  WndClass.cbWndExtra = 4;
  WndClass.lpszClassName = L"TrackContextMenuClass";
  RegisterClassW(&WndClass);
  v2 = IsBiDiLocalizedSystemEx((unsigned int)this);
  return SHFusionCreateWindowEx(
           v2 ? 0x400000 : 0,
           L"TrackContextMenuClass",
           &pszSubIdList,
           0x80000000,
           0,
           0,
           0,
           0,
           0,
           0,
           0,
           this);
}
