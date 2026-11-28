/*
 * XREFs of ?_NotifyModeChange@CBaseBar@@MAEXK@Z @ 0x69CDC420
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CBaseBar::_NotifyModeChange(CBaseBar *this, unsigned int a2)
{
  int v2; // edx

  v2 = *((_DWORD *)this + 9);
  if ( v2 )
  {
    *((_DWORD *)this + 15) = a2;
    (*(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v2 + 24))(*(_DWORD *)(*(_DWORD *)v2 + 24), v2, a2);
  }
}
