/*
 * XREFs of ?GetAdjacent@ShellItemLinkFitter@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x69C2DD80
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

struct DirectUI::Element *__thiscall ShellItemLinkFitter::GetAdjacent(
        ShellItemLinkFitter *this,
        struct DirectUI::Element *a2,
        int a3,
        DirectUI::Element **a4,
        unsigned int a5)
{
  int v5; // ebx
  DirectUI::Element *v6; // edi
  const struct DirectUI::NavReference *v7; // esi
  unsigned int v8; // edx
  _DWORD *Children; // eax
  unsigned int v11; // ecx
  _DWORD *v12; // edx
  _DWORD *v13; // ebx
  DirectUI::Element *v14; // ebx
  unsigned __int16 ID; // si
  DirectUI::Value *v16; // ecx
  ShellItemLinkFitter *v18; // [esp+14h] [ebp-34h]
  _DWORD *i; // [esp+18h] [ebp-30h]
  _DWORD *v20; // [esp+1Ch] [ebp-2Ch]
  unsigned int v21; // [esp+20h] [ebp-28h]
  DirectUI::Element *v22; // [esp+24h] [ebp-24h]
  unsigned int v23; // [esp+30h] [ebp-18h]
  DirectUI::Value *v24; // [esp+34h] [ebp-14h] BYREF
  int v25; // [esp+44h] [ebp-4h]

  v18 = this;
  v5 = a3;
  v6 = 0;
  v7 = (const struct DirectUI::NavReference *)a4;
  v8 = a5;
  if ( a3 != 12 && a3 != 14 )
    return DirectUI::Element::GetAdjacent(this, a2, a3, (const struct DirectUI::NavReference *)a4, a5);
  if ( a2 )
    return 0;
  v22 = a4[1];
  if ( !v22 )
    return DirectUI::Element::GetAdjacent(this, 0, v5, v7, v8);
  v24 = 0;
  v25 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v24);
  v20 = Children;
  if ( Children )
  {
    v21 = *Children & 0xFFFFFFF;
    v11 = 0;
    v23 = 0;
    if ( v21 )
    {
      v12 = Children + 1;
      for ( i = Children + 1; ; v12 = i )
      {
        v13 = (*Children & 0x10000000) != 0 ? (_DWORD *)*v12 : v12;
        v14 = (DirectUI::Element *)v13[v11];
        if ( DirectUI::Element::GetLayoutPos(v14) != -3
          && DirectUI::Element::GetVisible(v14)
          && (DirectUI::Element::GetActive(v14) & 2) != 0 )
        {
          ID = DirectUI::Element::GetID(v14);
          if ( ID == DirectUI::Element::GetID(v22) )
            break;
        }
        v11 = v23 + 1;
        v23 = v11;
        if ( v11 >= v21 )
          goto LABEL_20;
        Children = v20;
      }
      v6 = v14;
LABEL_20:
      v7 = (const struct DirectUI::NavReference *)a4;
      v5 = a3;
    }
  }
  v25 = 1;
  v16 = v24;
  if ( v24 )
  {
    v24 = 0;
    DirectUI::Value::Release(v16);
  }
  v25 = -1;
  if ( !v6 )
  {
    this = v18;
    v8 = a5;
    return DirectUI::Element::GetAdjacent(this, 0, v5, v7, v8);
  }
  return v6;
}
