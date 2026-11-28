/*
 * XREFs of ?_CenterWindowOverTileOwner@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B22DAD
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z @ 0x69B282F5 (-_OnTileShown@COperationStatusService@@AAEXPAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IsProcessAnExplorer@0 @ 0x69964FC0 (_IsProcessAnExplorer@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COperationStatusService::_CenterWindowOverTileOwner(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  HMONITOR v2; // eax
  HWND v3; // eax
  LONG v4; // eax
  LONG left; // edi
  LONG top; // esi
  HWND v7; // eax
  int v8; // [esp-14h] [ebp-280h]
  int v9; // [esp-10h] [ebp-27Ch]
  HWND hWnd; // [esp+10h] [ebp-25Ch] BYREF
  tagMONITORINFO mi; // [esp+14h] [ebp-258h] BYREF
  tagRECT Rect; // [esp+3Ch] [ebp-230h] BYREF
  RECT pvParam; // [esp+4Ch] [ebp-220h] BYREF
  char v15; // [esp+5Fh] [ebp-20Dh] BYREF
  WCHAR v16[260]; // [esp+60h] [ebp-20Ch] BYREF

  memset(&pvParam, 0, sizeof(pvParam));
  if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, HWND *))(*(_DWORD *)a2 + 52))(
         *(_DWORD *)(*(_DWORD *)a2 + 52),
         a2,
         &hWnd) >= 0
    && IsWindow(hWnd)
    && ((hWnd = GetAncestor(hWnd, 2u), !GetClassNameW(hWnd, v16, 260)) || __o__wcsicmp(v16, L"progman")) )
  {
    v2 = MonitorFromWindow(hWnd, 2u);
    mi.cbSize = 40;
    GetMonitorInfoW(v2, &mi);
    pvParam = mi.rcWork;
  }
  else
  {
    SystemParametersInfoW(0x30u, 0, &pvParam, 0);
  }
  v3 = DirectUI::NativeHWNDHost::GetHWND(this);
  if ( GetWindowRect(v3, &Rect) )
  {
    v4 = (pvParam.right - pvParam.left) / 2 - (Rect.right - Rect.left) / 2;
    left = v4 + pvParam.left;
    if ( pvParam.left > v4 + pvParam.left )
      left = pvParam.left;
    top = (pvParam.bottom - pvParam.top) / 2 + pvParam.top - 274;
    if ( pvParam.top > top )
      top = pvParam.top;
    if ( IsProcessAnExplorer() )
    {
      v9 = top;
      v8 = left;
    }
    else
    {
      v9 = top + 25;
      v8 = left + 25;
    }
    v7 = DirectUI::NativeHWNDHost::GetHWND(this);
    SetWindowPos(v7, 0, v8, v9, 0, 0, 5u);
    if ( (*(int (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *, char *))(*(_DWORD *)a2 + 136))(
           *(_DWORD *)(*(_DWORD *)a2 + 136),
           a2,
           &v15) >= 0
      && !v15 )
    {
      (*(void (__thiscall **)(_DWORD, struct IOperationStatusTilePriv *))(*(_DWORD *)a2 + 108))(
        *(_DWORD *)(*(_DWORD *)a2 + 108),
        a2);
    }
  }
}
