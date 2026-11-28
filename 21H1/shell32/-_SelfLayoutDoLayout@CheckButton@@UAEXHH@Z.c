/*
 * XREFs of ?_SelfLayoutDoLayout@CheckButton@@UAEXHH@Z @ 0x69C2F2D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CheckButton::_SelfLayoutDoLayout(CheckButton *this, LONG a2, int a3)
{
  _DWORD *Children; // eax
  DirectUI::Element **v5; // ecx
  LONG v6; // ecx
  LONG cx; // edx
  DirectUI::Value *v8; // ecx
  DirectUI::Value *v9; // ecx
  const struct tagSIZE *DesiredSize; // [esp+10h] [ebp-20h]
  DirectUI::Element *v11; // [esp+14h] [ebp-1Ch]
  DirectUI::Value *v12; // [esp+18h] [ebp-18h] BYREF
  struct DirectUI::Value *v13; // [esp+1Ch] [ebp-14h] BYREF
  int v14; // [esp+2Ch] [ebp-4h]

  if ( a2 > 0 && a3 > 0 )
  {
    v12 = 0;
    v14 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(&v12);
    if ( Children )
    {
      v5 = (DirectUI::Element **)(Children + 1);
      if ( (*Children & 0x10000000) != 0 )
        v5 = (DirectUI::Element **)*v5;
      v11 = *v5;
      DesiredSize = DirectUI::Element::GetDesiredSize(*v5);
      if ( DesiredSize )
      {
        v13 = 0;
        LOBYTE(v14) = 1;
        v6 = DirectUI::Element::GetMargin(v11, &v13)->left + *((_DWORD *)this + 35);
        if ( v6 >= a2 )
        {
          DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v11, v6, 0, 0, 0);
        }
        else
        {
          cx = DesiredSize->cx;
          if ( DesiredSize->cx >= a2 - v6 )
            cx = a2 - v6;
          DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v11, v6, 0, cx, a3);
        }
        LOBYTE(v14) = 2;
        v8 = v13;
        if ( v13 )
        {
          v13 = 0;
          DirectUI::Value::Release(v8);
        }
      }
    }
    v14 = 3;
    v9 = v12;
    if ( v12 )
    {
      v12 = 0;
      DirectUI::Value::Release(v9);
    }
  }
}
