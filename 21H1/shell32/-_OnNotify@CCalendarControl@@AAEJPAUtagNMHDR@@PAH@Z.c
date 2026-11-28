/*
 * XREFs of ?_OnNotify@CCalendarControl@@AAEJPAUtagNMHDR@@PAH@Z @ 0x69A22B57
 * Callers:
 *     ?v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z @ 0x69A23270 (-v_BaseWindowProc@CCalendarControl@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_OnFocus@CCalendarControl@@AAEXH@Z @ 0x69A22A89 (-_OnFocus@CCalendarControl@@AAEXH@Z.c)
 *     ?_SiteCommit@CCalendarControl@@AAEXH@Z @ 0x69A22F54 (-_SiteCommit@CCalendarControl@@AAEXH@Z.c)
 */

int __userpurge CCalendarControl::_OnNotify@<eax>(
        CCalendarControl *this@<ecx>,
        void (__cdecl *a2)(HWND, UINT, UINT_PTR, DWORD)@<edi>,
        struct tagNMHDR *a3,
        int *a4)
{
  int idFrom; // ecx
  HWND v7; // [esp-14h] [ebp-18h]

  if ( a3->hwndFrom == (HWND)*((_DWORD *)this + 16) )
  {
    idFrom = a3->idFrom;
    if ( idFrom == -759 )
    {
      *((_DWORD *)this + 12) = 1;
      goto LABEL_17;
    }
    if ( idFrom != -753 )
    {
      switch ( idFrom )
      {
        case -750:
          if ( *((_DWORD *)this + 18) < 2u )
            goto LABEL_17;
          break;
        case -749:
          break;
        case -746:
          *((_DWORD *)this + 12) = 1;
LABEL_11:
          CCalendarControl::_SiteCommit(this, 0);
LABEL_17:
          *a4 = 1;
          return 0;
        default:
          if ( (unsigned int)(idFrom + 8) <= 1 && *((_DWORD *)this + 18) <= 1u )
            CCalendarControl::_OnFocus(this, idFrom == -7);
          goto LABEL_17;
      }
      v7 = (HWND)*((_DWORD *)this + 15);
      *((_DWORD *)this + 12) = 1;
      *((_DWORD *)this + 63) = SetTimer(v7, 0xFA00000001uLL, 0, a2);
      goto LABEL_17;
    }
    if ( !*((_DWORD *)this + 12) )
      goto LABEL_17;
    goto LABEL_11;
  }
  return 0;
}
