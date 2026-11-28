/*
 * XREFs of ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AAEPAUHWND__@@PAU2@@Z @ 0x1023022F
 * Callers:
 *     ?SetWindowOwner@DialogManager@@UAGJPAUHWND__@@0@Z @ 0x102300E0 (-SetWindowOwner@DialogManager@@UAGJPAUHWND__@@0@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __thiscall DialogManager::_GetComponentUIParentWindowForDialogOwnership(DialogManager *this, HWND hWnd)
{
  HANDLE PropW; // esi

  PropW = GetPropW(hWnd, L"CrossProcessParentHWND");
  if ( PropW )
    return GetPropW(hWnd, L"NonComponentUIWindow") == 0 ? PropW : 0;
  return PropW;
}
