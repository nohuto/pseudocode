/*
 * XREFs of ?CancelDelayActivation@CDefView@@UAGJXZ @ 0x69968520
 * Callers:
 *     ?_ProcessDelayActivationWorker@CDefView@@AAEXXZ @ 0x69A50BB6 (-_ProcessDelayActivationWorker@CDefView@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CDefView::CancelDelayActivation(CDefView *this)
{
  HWND v2; // [esp-8h] [ebp-10h]
  UINT_PTR v3; // [esp-4h] [ebp-Ch]

  if ( *((_DWORD *)this + 182) )
  {
    LODWORD(v3) = *((_DWORD *)this + 185);
    *((_DWORD *)this + 183) = 0;
    *((_DWORD *)this + 186) = 0;
    *((_DWORD *)this + 182) = 0;
    LocalFree((HLOCAL)v3);
    LODWORD(v3) = 11;
    v2 = (HWND)*((_DWORD *)this + 45);
    *((_DWORD *)this + 185) = 0;
    KillTimer(v2, v3);
  }
  return 0;
}
