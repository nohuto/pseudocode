/*
 * XREFs of ?OnInput@DevicesUI@@UAEXPAUInputEvent@DirectUI@@@Z @ 0x10402A50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall DevicesUI::OnInput(DevicesUI *this, struct DirectUI::InputEvent *a2)
{
  int v3; // ecx
  int v4; // eax

  if ( *((_DWORD *)a2 + 3) == 1 && !*((_DWORD *)a2 + 4) )
  {
    v3 = *((unsigned __int16 *)a2 + 12);
    if ( (_WORD)v3 == 36 || v3 == 35 )
    {
      v4 = (*(int (__thiscall **)(DevicesUI *, DevicesUI *, int, _DWORD, int))(*(_DWORD *)this + 76))(
             this,
             this,
             2 * ((_WORD)v3 == 36) + 1,
             0,
             1);
      if ( v4 )
      {
        (*(void (__thiscall **)(int))(*(_DWORD *)v4 + 84))(v4);
        *((_BYTE *)a2 + 4) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 4) )
    DirectUI::Element::OnInput(this, a2);
}
