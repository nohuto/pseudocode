/*
 * XREFs of ?_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x698D1710
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z @ 0x698D16A0 (-s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDF630 (-_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnTimer@CMenuToolbarBase@@MAEJI@Z @ 0x69CE0A80 (-_OnTimer@CMenuToolbarBase@@MAEJI@Z.c)
 */

int __thiscall CMenuStaticToolbar::_DefWindowProc(
        CMenuStaticToolbar *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        int a5)
{
  int (__thiscall *v5)(_DWORD, HWND, unsigned int, unsigned int, int); // esi

  if ( a3 == 61 )
    return CMenuToolbarBase::_DefWindowProcMB((CMenuStaticToolbar *)((char *)this - 200), a2, 0x3Du, a4, a5);
  if ( a3 == 275 && CMenuToolbarBase::_OnTimer((CMenuStaticToolbar *)((char *)this - 200), a4) )
    return 1;
  v5 = (int (__thiscall *)(_DWORD, HWND, unsigned int, unsigned int, int))dword_69D42D70;
  if ( dword_69D42D70 == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D70, 413);
    v5 = (int (__thiscall *)(_DWORD, HWND, unsigned int, unsigned int, int))dword_69D42D70;
  }
  if ( v5 )
    return v5(v5, a2, a3, a4, a5);
  else
    return 0;
}
