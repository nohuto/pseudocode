/*
 * XREFs of ?OnTaskStart@CDefFolderMenu@@UAGJXZ @ 0x69A76B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefFolderMenu::OnTaskStart(CDefFolderMenu *this)
{
  int v1; // eax
  void (__cdecl *v3)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-4h]

  v1 = *((_DWORD *)this + 158);
  if ( !v1 )
  {
    *((_DWORD *)this + 159) = SetTimer(0, 0x12C00000000uLL, (UINT)CDefFolderMenu::_TimerProc, v3);
    v1 = *((_DWORD *)this + 158);
  }
  *((_DWORD *)this + 158) = v1 + 1;
  return 0;
}
