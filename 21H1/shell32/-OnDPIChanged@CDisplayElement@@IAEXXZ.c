/*
 * XREFs of ?OnDPIChanged@CDisplayElement@@IAEXXZ @ 0x69BF35E3
 * Callers:
 *     ?OnEvent@CDisplayElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BF3600 (-OnEvent@CDisplayElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDisplayElement::OnDPIChanged(CDisplayElement *this)
{
  int v1; // ecx

  v1 = *((_DWORD *)this + 36);
  if ( v1 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 88))(*(_DWORD *)(*(_DWORD *)v1 + 88), v1);
}
