/*
 * XREFs of ?ShowFolderMenu@@YGJPAUIShellFolder@@PAUIUnknown@@PBUtagRECT@@IH@Z @ 0x69BB5657
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z @ 0x698AF520 (-s_WndProc@CCommandModuleInner@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_DoAction@CSplitButton@@AAEXH@Z @ 0x69B61843 (-_DoAction@CSplitButton@@AAEXH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z @ 0x69BB4CA0 (-CreateInstance@CFolderMenu@@SGJPAUIShellFolder@@IHPAUHWND__@@ABU_GUID@@PAPAX@Z.c)
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 *     ?_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z @ 0x69BB5E25 (-_CreateWindowForContextMenu@@YGPAUHWND__@@PAUIContextMenu@@@Z.c)
 */

int __userpurge ShowFolderMenu@<eax>(
        IUnknown *a1@<edx>,
        struct IShellFolder *a2@<ecx>,
        RECT *lprcSrc,
        struct IUnknown *a4,
        struct IShellFolder *a5,
        unsigned int a6,
        int a7)
{
  HWND WindowForContextMenu; // eax
  signed int LastError; // eax
  int Instance; // edi
  bool v11; // sf
  unsigned int SystemMetrics; // esi
  HWND right; // esi
  HMONITOR v14; // eax
  int v15; // ecx
  struct IContextMenu *v17; // [esp+0h] [ebp-5Ch]
  const struct _GUID *v18; // [esp+0h] [ebp-5Ch]
  struct tagTPMPARAMS *v19; // [esp+0h] [ebp-5Ch]
  void **v20; // [esp+4h] [ebp-58h]
  unsigned int v21; // [esp+4h] [ebp-58h]
  HWND hWnd; // [esp+Ch] [ebp-50h]
  IUnknown *punkSitea; // [esp+10h] [ebp-4Ch]
  LONG dwNewLong; // [esp+14h] [ebp-48h] BYREF
  tagMONITORINFO mi; // [esp+18h] [ebp-44h] BYREF
  TPMPARAMS v27; // [esp+40h] [ebp-1Ch] BYREF

  WindowForContextMenu = _CreateWindowForContextMenu(v17);
  hWnd = WindowForContextMenu;
  if ( WindowForContextMenu )
  {
    Instance = CFolderMenu::CreateInstance(
                 (unsigned int)a4,
                 a2,
                 a5,
                 WindowForContextMenu,
                 (int)&dwNewLong,
                 (void **)&dwNewLong,
                 v18,
                 v20);
    if ( Instance >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)dwNewLong + 4))(
        *(_DWORD *)(*(_DWORD *)dwNewLong + 4),
        dwNewLong);
      SetWindowLongW(hWnd, 0, dwNewLong);
      IUnknown_SetSite((IUnknown *)dwNewLong, a1);
      CopyRect(&v27.rcExclude, lprcSrc);
      v27.cbSize = 20;
      SystemMetrics = GetSystemMetrics(40);
      punkSitea = (IUnknown *)SystemMetrics;
      if ( IsBiDiLocalizedSystemEx(SystemMetrics) || SystemMetrics )
        right = (HWND)lprcSrc->right;
      else
        right = (HWND)lprcSrc->left;
      v14 = MonitorFromRect(lprcSrc, 2u);
      mi.cbSize = 40;
      if ( GetMonitorInfoW(v14, &mi) )
      {
        if ( (int)right >= mi.rcMonitor.left )
        {
          if ( (int)right > mi.rcMonitor.right )
            right = (HWND)mi.rcMonitor.right;
        }
        else
        {
          right = (HWND)mi.rcMonitor.left;
        }
      }
      Instance = SHTrackContextMenu(
                   hWnd,
                   dwNewLong,
                   (struct IContextMenu *)(8 * (punkSitea != 0) + 64),
                   right,
                   lprcSrc->bottom,
                   &v27,
                   v15,
                   v19,
                   v21);
      IUnknown_SetSite((IUnknown *)dwNewLong, 0);
      (*(void (__thiscall **)(_DWORD, LONG))(*(_DWORD *)dwNewLong + 8))(
        *(_DWORD *)(*(_DWORD *)dwNewLong + 8),
        dwNewLong);
    }
    DestroyWindow(hWnd);
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    v11 = LastError < 0;
    if ( LastError > 0 )
    {
      Instance = (unsigned __int16)LastError | 0x80070000;
      v11 = 1;
    }
    if ( !v11 )
      return -2147467259;
  }
  return Instance;
}
