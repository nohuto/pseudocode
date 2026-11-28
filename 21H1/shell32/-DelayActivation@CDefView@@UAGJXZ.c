/*
 * XREFs of ?DelayActivation@CDefView@@UAGJXZ @ 0x69A3D360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::DelayActivation(CDefView *this)
{
  HWND v2; // [esp-10h] [ebp-10h]
  void (__cdecl *savedregs)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp+0h]

  if ( !*((_DWORD *)this + 182) )
  {
    v2 = (HWND)*((_DWORD *)this + 45);
    *((_DWORD *)this + 183) = 0;
    *((_DWORD *)this + 182) = 1;
    SetTimer(v2, 0x3E80000000BuLL, 0, savedregs);
  }
  return 0;
}
