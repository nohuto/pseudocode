/*
 * XREFs of ?_IsEventClick@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@PAH@Z @ 0x69BEFD9B
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z @ 0x69BEFE1D (-_OnInputExpando@CProperTreeModuleInner@@AAEHPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CProperTreeModuleInner::_IsEventClick(
        CProperTreeModuleInner *this,
        struct DirectUI::InputEvent *a2,
        int *a3)
{
  int v3; // esi
  unsigned int v4; // ecx

  v3 = 0;
  *a3 = 0;
  if ( *((_DWORD *)a2 + 3) )
  {
    if ( *((_DWORD *)a2 + 3) == 1 && *((_DWORD *)a2 + 2) == 1 )
    {
      v4 = *((unsigned __int16 *)a2 + 12);
      if ( v4 == 13 || v4 == 32 )
      {
        if ( !*((_DWORD *)a2 + 4) )
          return 1;
      }
      else if ( v4 > 0x24 && *((unsigned __int16 *)a2 + 12) <= 0x28u )
      {
        *((_BYTE *)a2 + 4) = 1;
        *a3 = 1;
      }
    }
  }
  else if ( *((_DWORD *)a2 + 2) == 1 && *((_BYTE *)a2 + 32) == 1 )
  {
    if ( *((_DWORD *)a2 + 4) == 1 )
    {
      *((_DWORD *)this + 43) = 1;
    }
    else if ( *((_DWORD *)a2 + 4) == 2 )
    {
      v3 = *((_DWORD *)this + 43);
      *((_DWORD *)this + 43) = 0;
    }
  }
  return v3;
}
