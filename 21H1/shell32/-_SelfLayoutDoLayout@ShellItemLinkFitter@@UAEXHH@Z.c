/*
 * XREFs of ?_SelfLayoutDoLayout@ShellItemLinkFitter@@UAEXHH@Z @ 0x69C2F3B0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall ShellItemLinkFitter::_SelfLayoutDoLayout(ShellItemLinkFitter *this, int a2, int a3)
{
  _DWORD *Children; // eax
  _DWORD *v4; // esi
  unsigned int v5; // edi
  unsigned int v6; // ebx
  _DWORD *v7; // eax
  const struct tagSIZE *DesiredSize; // eax
  DirectUI::Value *v9; // ecx
  const struct tagSIZE *v10; // [esp+10h] [ebp-24h]
  DirectUI::Element *v12; // [esp+18h] [ebp-1Ch]
  int v13; // [esp+1Ch] [ebp-18h]
  DirectUI::Value *v14; // [esp+20h] [ebp-14h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  if ( a2 > 0 && a3 > 0 )
  {
    v14 = 0;
    v15 = 0;
    Children = (_DWORD *)DirectUI::Element::GetChildren(&v14);
    v4 = Children;
    if ( Children )
    {
      v13 = 0;
      v5 = 0;
      v6 = *Children & 0xFFFFFFF;
      if ( v6 )
      {
        v7 = Children + 1;
        do
        {
          if ( (*v4 & 0x10000000) != 0 )
            v7 = (_DWORD *)*v7;
          v12 = (DirectUI::Element *)v7[v5];
          if ( DirectUI::Element::GetLayoutPos(v12) != -3 )
          {
            DesiredSize = DirectUI::Element::GetDesiredSize(v12);
            v10 = DesiredSize;
            if ( DesiredSize->cx >= 0 && DesiredSize->cy >= 0 )
            {
              DirectUI::Layout::UpdateLayoutRect(this, a2, a3, v12, v13, 0, DesiredSize->cx, DesiredSize->cy);
              v13 += v10->cx;
            }
          }
          ++v5;
          v7 = v4 + 1;
        }
        while ( v5 < v6 );
      }
    }
    v15 = 1;
    v9 = v14;
    if ( v14 )
    {
      v14 = 0;
      DirectUI::Value::Release(v9);
    }
  }
}
