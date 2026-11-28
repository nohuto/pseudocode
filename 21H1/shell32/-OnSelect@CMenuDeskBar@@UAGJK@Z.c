/*
 * XREFs of ?OnSelect@CMenuDeskBar@@UAGJK@Z @ 0x69CD1760
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PopDown@CMenuDeskBar@@IAEXXZ @ 0x69CD252B (-_PopDown@CMenuDeskBar@@IAEXXZ.c)
 */

int __stdcall CMenuDeskBar::OnSelect(CMenuDeskBar *this, unsigned int a2)
{
  int v2; // ecx
  int v3; // ecx

  if ( a2 <= 1 )
  {
    CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 76));
    v3 = *((_DWORD *)this + 6);
  }
  else
  {
    if ( a2 == 2 )
    {
      CMenuDeskBar::_PopDown((CMenuDeskBar *)((char *)this - 76));
      return 0;
    }
    if ( a2 > 4 )
    {
      if ( a2 == 5 )
      {
        v2 = *((_DWORD *)this + 6);
        if ( v2 )
          (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v2 + 36))(*(_DWORD *)(*(_DWORD *)v2 + 36), v2, 5);
      }
      return 0;
    }
    v3 = *((_DWORD *)this + 6);
  }
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int, unsigned int))(*(_DWORD *)v3 + 36))(*(_DWORD *)(*(_DWORD *)v3 + 36), v3, a2);
  return 0;
}
