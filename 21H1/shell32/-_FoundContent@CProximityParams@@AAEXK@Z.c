/*
 * XREFs of ?_FoundContent@CProximityParams@@AAEXK@Z @ 0x69ACD41B
 * Callers:
 *     ?FoundItem@CProximityParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACAC70 (-FoundItem@CProximityParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CProximityParams::_FoundContent(CProximityParams *this, unsigned int a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 2);
  if ( (v2 & a2) == 0 )
  {
    *((_DWORD *)this + 2) = a2 | v2;
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 3) + 48))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 48),
      *((_DWORD *)this + 3),
      a2);
  }
}
