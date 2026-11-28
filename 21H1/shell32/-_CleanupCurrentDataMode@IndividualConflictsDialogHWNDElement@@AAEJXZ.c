/*
 * XREFs of ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AAEJXZ @ 0x69C33C6A
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z @ 0x69C31630 (-OnEvent@IndividualConflictsDialogHWNDElement@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement@DirectUI@@@Z @ 0x69C2FD88 (--$element_cast@VIndividualConflictTileElement@@@@YGPAVIndividualConflictTileElement@@PAVElement.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(
        IndividualConflictsDialogHWNDElement *this)
{
  int v2; // ebx
  _DWORD *Children; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // ecx
  DirectUI::Element *v6; // eax
  DirectUI::Value *v7; // ecx
  int v9; // [esp+10h] [ebp-2Ch]
  _DWORD *v10; // [esp+14h] [ebp-28h]
  DirectUI::Element *v11; // [esp+18h] [ebp-24h]
  unsigned int v12; // [esp+1Ch] [ebp-20h]
  unsigned int v14; // [esp+24h] [ebp-18h] BYREF
  DirectUI::Value *v15; // [esp+28h] [ebp-14h] BYREF
  int v16; // [esp+38h] [ebp-4h]

  *((_BYTE *)this + 316) = 0;
  v14 = 0;
  DirectUI::Element::StartDefer(this, &v14);
  v16 = 0;
  v2 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 72) + 12))(
         *(_DWORD *)(**((_DWORD **)this + 72) + 12),
         *((_DWORD *)this + 72),
         0);
  v9 = v2;
  if ( v2 >= 0 )
  {
    v15 = 0;
    LOBYTE(v16) = 1;
    Children = (_DWORD *)DirectUI::Element::GetChildren(&v15);
    v10 = Children;
    if ( Children )
    {
      v4 = 0;
      if ( *((_DWORD *)this + 62) != -1 )
      {
        v5 = Children + 1;
        do
        {
          if ( (*Children & 0x10000000) != 0 )
            v5 = (_DWORD *)*v5;
          v6 = (DirectUI::Element *)element_cast<IndividualConflictTileElement>((void *)v5[v4]);
          v11 = v6;
          v12 = *((_DWORD *)v6 + 45);
          if ( v12 != -1 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 72) + 24))(
              *(_DWORD *)(**((_DWORD **)this + 72) + 24),
              *((_DWORD *)this + 72),
              v12);
            v6 = v11;
          }
          DirectUI::Element::Destroy(v6, 0);
          ++v4;
          Children = v10;
          v5 = v10 + 1;
        }
        while ( v4 < *((_DWORD *)this + 62) + 1 );
      }
      DirectUI::Element::RemoveAll(*((DirectUI::Element **)this + 54));
      v2 = v9;
    }
    LOBYTE(v16) = 2;
    v7 = v15;
    if ( v15 )
    {
      v15 = 0;
      DirectUI::Value::Release(v7);
    }
  }
  v16 = 3;
  if ( v14 )
    DirectUI::Element::EndDefer(this, v14);
  return v2;
}
