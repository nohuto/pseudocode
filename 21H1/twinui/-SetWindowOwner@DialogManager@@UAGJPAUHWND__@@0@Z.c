/*
 * XREFs of ?SetWindowOwner@DialogManager@@UAGJPAUHWND__@@0@Z @ 0x102300E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_GetAppFrameWindow@DialogManager@@AAEJPAUHWND__@@PAPAU2@@Z @ 0x10230184 (-_GetAppFrameWindow@DialogManager@@AAEJPAUHWND__@@PAPAU2@@Z.c)
 *     ?_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AAEPAUHWND__@@PAU2@@Z @ 0x1023022F (-_GetComponentUIParentWindowForDialogOwnership@DialogManager@@AAEPAUHWND__@@PAU2@@Z.c)
 */

int __stdcall DialogManager::SetWindowOwner(DialogManager *this, HWND a2, HWND hwnd)
{
  HWND v3; // esi
  HWND Ancestor; // eax
  DialogManager *v5; // ecx
  HWND ComponentUIParentWindowForDialogOwnership; // eax
  int result; // eax
  HWND v8; // [esp+8h] [ebp-4h] BYREF

  v3 = hwnd;
  if ( hwnd )
  {
    Ancestor = GetAncestor(hwnd, 2u);
    v3 = Ancestor;
    v8 = Ancestor;
    if ( !Ancestor || !IsShellFrameWindow(Ancestor) )
    {
      ComponentUIParentWindowForDialogOwnership = DialogManager::_GetComponentUIParentWindowForDialogOwnership(v5, hwnd);
      if ( ComponentUIParentWindowForDialogOwnership )
      {
        v3 = GetAncestor(ComponentUIParentWindowForDialogOwnership, 2u);
      }
      else if ( DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 52), hwnd, &v8) >= 0
             || DialogManager::_GetAppFrameWindow((DialogManager *)((char *)this - 52), v3, &v8) >= 0 )
      {
        v3 = v8;
      }
      else if ( !IsShellManagedWindow(v3) )
      {
        v3 = hwnd;
      }
    }
  }
  result = (*(int (__thiscall **)(_DWORD, _DWORD, HWND, HWND))(**((_DWORD **)this + 9) + 12))(
             *(_DWORD *)(**((_DWORD **)this + 9) + 12),
             *((_DWORD *)this + 9),
             a2,
             v3);
  if ( result >= 0 )
    return 0;
  return result;
}
