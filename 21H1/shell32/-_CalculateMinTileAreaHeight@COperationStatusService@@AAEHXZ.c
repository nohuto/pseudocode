/*
 * XREFs of ?_CalculateMinTileAreaHeight@COperationStatusService@@AAEHXZ @ 0x69B227A8
 * Callers:
 *     ?_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z @ 0x69B27921 (-_OnGetMinMaxInfo@COperationStatusService@@AAEXPAUtagMINMAXINFO@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

unsigned int __thiscall COperationStatusService::_CalculateMinTileAreaHeight(COperationStatusService *this)
{
  unsigned int v1; // edi
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  int *Children; // eax
  int *v5; // ebx
  int v6; // ecx
  _DWORD *v7; // eax
  _DWORD *v8; // esi
  DirectUI::Element *v9; // esi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // esi
  LONG v12; // ecx
  DirectUI::Value *v13; // ecx
  const struct tagSIZE *DesiredSize; // [esp+10h] [ebp-20h]
  const struct tagSIZE *v16; // [esp+14h] [ebp-1Ch]
  signed int v17; // [esp+18h] [ebp-18h]
  DirectUI::Value *v18; // [esp+1Ch] [ebp-14h] BYREF
  int v19; // [esp+2Ch] [ebp-4h]

  v1 = 0;
  v18 = 0;
  v17 = 0;
  v19 = 0;
  v2 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v3 = StrToID(L"eltTileArea");
  DirectUI::Element::FindDescendent(v2, v3);
  Children = (int *)DirectUI::Element::GetChildren(&v18);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      v7 = Children + 1;
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*v7;
        else
          v8 = v7;
        v9 = (DirectUI::Element *)v8[v1];
        if ( v9 && DirectUI::Element::GetLayoutPos(v9) != -3 )
        {
          DesiredSize = DirectUI::Element::GetDesiredSize(v9);
          v10 = StrToID(L"eltDivider");
          Descendent = DirectUI::Element::FindDescendent(v9, v10);
          v16 = DirectUI::Element::GetDesiredSize(Descendent);
          v12 = DirectUI::Element::GetLayoutPos(Descendent) == -3 ? 0 : v16->cy;
          if ( DesiredSize->cy - v12 > v17 )
            v17 = DesiredSize->cy - v12;
        }
        v6 = *v5;
        ++v1;
        v7 = v5 + 1;
      }
      while ( v1 < (*v5 & 0xFFFFFFFu) );
      v1 = v17;
    }
  }
  v19 = 1;
  v13 = v18;
  if ( v18 )
  {
    v18 = 0;
    DirectUI::Value::Release(v13);
  }
  return v1;
}
