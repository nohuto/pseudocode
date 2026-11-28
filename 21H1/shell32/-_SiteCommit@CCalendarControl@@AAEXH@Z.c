/*
 * XREFs of ?_SiteCommit@CCalendarControl@@AAEXH@Z @ 0x69A22F54
 * Callers:
 *     ?_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z @ 0x69A22B57 (-_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z.c)
 *     ?v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69A23270 (-v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CCalendarControl::_SiteCommit(CCalendarControl *this, unsigned int a2)
{
  int v3; // ecx
  UINT_PTR v4; // [esp-4h] [ebp-8h]

  if ( *((_DWORD *)this + 63) )
  {
    LODWORD(v4) = *((_DWORD *)this + 63);
    KillTimer(*((HWND *)this + 15), v4);
    *((_DWORD *)this + 63) = 0;
  }
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    if ( *((_DWORD *)this + 61) )
      (*(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, a2);
  }
}
