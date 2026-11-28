/*
 * XREFs of ?OnMessage@CAppControlHost@@MAE_NIIJPAJ@Z @ 0x698D2D40
 * Callers:
 *     ?_CtrlWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2AC0 (-_CtrlWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z.c)
 *     ?_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2C40 (-_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

bool __thiscall CAppControlHost::OnMessage(CAppControlHost *this, unsigned int a2, unsigned int a3, int a4, int *a5)
{
  bool result; // al
  int v6; // edi

  result = 0;
  *a5 = 0;
  if ( !*((_BYTE *)this + 224) )
  {
    v6 = *((_DWORD *)this + 57);
    if ( v6 )
    {
      if ( a2 >= 0x133 && (a2 <= 0x134 || a2 == 312) )
        return (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int, unsigned int, int, int *))(*(_DWORD *)v6 + 12))(
                 *(_DWORD *)(*(_DWORD *)v6 + 12),
                 v6,
                 *((_DWORD *)this + 58),
                 a2,
                 a3,
                 a4,
                 a5) == 0;
    }
  }
  return result;
}
