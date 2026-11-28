/*
 * XREFs of ?_FoundContent@CAutoPlayParams@@AAEXK@Z @ 0x69ACD3CC
 * Callers:
 *     ?FoundItem@CAutoPlayParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69ACABF0 (-FoundItem@CAutoPlayParams@@UAGJPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z @ 0x69ACE2BB (-_ParseIntent@CAutoPlayParams@@AAEXPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z @ 0x69ACDB13 (-_IsAutoplayAllowed@CAutoPlayParams@@AAEHKK@Z.c)
 */

void __thiscall CAutoPlayParams::_FoundContent(CAutoPlayParams *this, unsigned int a2)
{
  int v3; // eax
  int IsAutoplayAllowed; // eax
  int *v5; // ecx
  int v6; // esi

  v3 = *((_DWORD *)this + 3);
  if ( (v3 & a2) == 0 )
  {
    *((_DWORD *)this + 3) = a2 | v3;
    IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, a2 | v3, 0x20000000u);
    v5 = (int *)*((_DWORD *)this + 9);
    v6 = *v5;
    if ( IsAutoplayAllowed )
      (*(void (__thiscall **)(_DWORD, int *, unsigned int))(v6 + 48))(*(_DWORD *)(v6 + 48), v5, a2);
    else
      (*(void (__thiscall **)(_DWORD, int *))(v6 + 40))(*(_DWORD *)(v6 + 40), v5);
  }
}
