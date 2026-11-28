/*
 * XREFs of ?_InvokeCustomization@CDefView@@AAEHXZ @ 0x69A4E8CC
 * Callers:
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 * Callees:
 *     ?SaveViewState@CDefView@@UAGJXZ @ 0x699124B0 (-SaveViewState@CDefView@@UAGJXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AAEHXZ @ 0x69948BD1 (-_CachedIsCustomizable@CDefView@@AAEHXZ.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _LoadDialogTitle@16 @ 0x69CB8592 (_LoadDialogTitle@16.c)
 */

BOOL __thiscall CDefView::_InvokeCustomization(CDefView *this)
{
  int v2; // esi
  int v4; // ecx
  SHELLEXECUTEINFOW pExecInfo; // [esp+8h] [ebp-74h] BYREF
  _BYTE v6[52]; // [esp+44h] [ebp-38h] BYREF

  v2 = 0;
  if ( CDefView::_CachedIsCustomizable(this) )
  {
    CDefView::SaveViewState(this);
    if ( LoadDialogTitle(v6, v4) >= 0 )
    {
      pExecInfo.hwnd = (HWND)*((_DWORD *)this + 88);
      pExecInfo.lpParameters = (LPCWSTR)v6;
      pExecInfo.lpIDList = (void *)*((_DWORD *)this + 102);
      pExecInfo.cbSize = 60;
      pExecInfo.fMask = 1048588;
      pExecInfo.lpVerb = L"properties";
      pExecInfo.lpFile = 0;
      pExecInfo.lpDirectory = 0;
      pExecInfo.nShow = 1;
      pExecInfo.hInstApp = 0;
      memset(&pExecInfo.lpClass, 0, 20);
      return ShellExecuteExW(&pExecInfo);
    }
    return v2;
  }
  else
  {
    _ShellMessageBoxW(g_hinst, *((HWND *)this + 88), (LPCWSTR)0x194A, 0, 0x10030u);
    return 0;
  }
}
