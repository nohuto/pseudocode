/*
 * XREFs of ?OnNotify@CAppControlHost@@MAE_NIIJPAJ@Z @ 0x698D2DB0
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z @ 0x698D2C40 (-_SinkWndProc@HWNDFloat@@CGHPAXPAUHWND__@@IIJPAJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

bool __thiscall CAppControlHost::OnNotify(CAppControlHost *this, unsigned int a2, unsigned int a3, int a4, int *a5)
{
  bool result; // al
  int v6; // edi

  result = 0;
  if ( !*((_BYTE *)this + 224) && (a2 == 273 || a2 == 78 || a2 == 21 || a2 == 26 || a2 == 785) )
  {
    v6 = *((_DWORD *)this + 57);
    if ( v6 )
      return (*(int (__thiscall **)(_DWORD, int, _DWORD, unsigned int, unsigned int, int, int *))(*(_DWORD *)v6 + 12))(
               *(_DWORD *)(*(_DWORD *)v6 + 12),
               v6,
               *((_DWORD *)this + 58),
               a2,
               a3,
               a4,
               a5) == 0;
  }
  return result;
}
