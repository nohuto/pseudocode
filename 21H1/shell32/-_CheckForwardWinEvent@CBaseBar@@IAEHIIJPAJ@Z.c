/*
 * XREFs of ?_CheckForwardWinEvent@CBaseBar@@IAEHIIJPAJ@Z @ 0x69CDC30B
 * Callers:
 *     ?_OnNotify@CBaseBar@@MAEJIIJ@Z @ 0x69CDC450 (-_OnNotify@CBaseBar@@MAEJIIJ@Z.c)
 *     ?v_WndProc@CBaseBar@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDC590 (-v_WndProc@CBaseBar@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CBaseBar::_CheckForwardWinEvent(CBaseBar *this, unsigned int a2, unsigned int a3, _DWORD *a4, int *a5)
{
  _DWORD *v6; // ecx
  int v7; // edx
  void (__thiscall *v8)(_DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD *, int *); // ecx

  *a5 = 0;
  if ( a2 > 0x7B )
  {
    if ( a2 == 273 )
    {
      v6 = a4;
      goto LABEL_15;
    }
    if ( a2 != 279 && a2 != 288 && a2 != 785 )
      return 0;
  }
  else if ( a2 != 123 && a2 != 21 && a2 != 26 )
  {
    if ( a2 <= 0x2A )
      return 0;
    if ( a2 > 0x2C )
    {
      if ( a2 != 78 )
        return 0;
      v6 = (_DWORD *)*a4;
      goto LABEL_15;
    }
  }
  v6 = (_DWORD *)*((_DWORD *)this + 11);
LABEL_15:
  if ( v6 )
  {
    v7 = *((_DWORD *)this + 10);
    if ( v7 )
    {
      if ( !(*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v7 + 16))(*(_DWORD *)(*(_DWORD *)v7 + 16), v7, v6) )
      {
        v8 = *(void (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, unsigned int, _DWORD *, int *))(**((_DWORD **)this + 10) + 12);
        v8(v8, *((_DWORD *)this + 10), *((_DWORD *)this + 6), a2, a3, a4, a5);
        return 1;
      }
    }
  }
  return 0;
}
