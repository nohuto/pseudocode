/*
 * XREFs of ?_FindLastLocationTarget@COperationStatusTile@@AAEXPAVElement@DirectUI@@@Z @ 0x69B2501B
 * Callers:
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z @ 0x69B28EA1 (-_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z @ 0x69B2B83D (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AAEJ_N@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall COperationStatusTile::_FindLastLocationTarget(COperationStatusTile *this, struct DirectUI::Element *a2)
{
  char *v2; // esi
  DirectUI::Element *v3; // ecx
  _DWORD *Children; // eax
  int v5; // edi
  _DWORD *v6; // ecx
  _DWORD *v7; // ebx
  DirectUI::Element *v8; // ebx
  DirectUI::Element *v9; // ecx
  DirectUI::Value *v10; // ecx
  _DWORD *v11; // [esp+10h] [ebp-1Ch]
  _DWORD *v12; // [esp+14h] [ebp-18h]
  DirectUI::Value *v13; // [esp+18h] [ebp-14h] BYREF
  int v14; // [esp+28h] [ebp-4h]

  v2 = (char *)this + 280;
  v3 = (DirectUI::Element *)*((_DWORD *)this + 71);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, (struct DirectUI::IElementListener *)v2);
    *((_DWORD *)v2 + 1) = 0;
  }
  v13 = 0;
  v14 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(&v13);
  v12 = Children;
  if ( Children )
  {
    v5 = *Children & 0xFFFFFFF;
    if ( v5 )
    {
      v6 = Children + 1;
      v11 = Children + 1;
      do
      {
        if ( (*Children & 0x10000000) != 0 )
          v7 = (_DWORD *)*v6;
        else
          v7 = v6;
        v8 = (DirectUI::Element *)v7[v5 - 1];
        if ( v8 )
        {
          if ( DirectUI::Element::GetLayoutPos(v8) != -3
            && DirectUI::Element::GetVisible(v8)
            && (DirectUI::Element::GetActive(v8) & 2) != 0 )
          {
            v9 = (DirectUI::Element *)*((_DWORD *)v2 + 1);
            if ( v9 )
              DirectUI::Element::RemoveListener(v9, (struct DirectUI::IElementListener *)v2);
            *((_DWORD *)v2 + 1) = v8;
            if ( (int)DirectUI::Element::AddListener(v8, (struct DirectUI::IElementListener *)v2) < 0 )
              *((_DWORD *)v2 + 1) = 0;
            break;
          }
          Children = v12;
          v6 = v11;
        }
        --v5;
      }
      while ( v5 );
    }
  }
  v14 = 1;
  v10 = v13;
  if ( v13 )
  {
    v13 = 0;
    DirectUI::Value::Release(v10);
  }
}
