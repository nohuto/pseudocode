/*
 * XREFs of ?_SetDetailsButtonState@COperationStatusService@@AAEXXZ @ 0x69B29FE2
 * Callers:
 *     ?_OnTileSizeChange@COperationStatusService@@AAEXXZ @ 0x69B28447 (-_OnTileSizeChange@COperationStatusService@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 */

void __thiscall COperationStatusService::_SetDetailsButtonState(COperationStatusService *this)
{
  bool v2; // bl
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  bool KeyWithin; // al
  DirectUI::Element *v6; // esi
  unsigned __int16 v7; // ax
  bool v8; // bh
  unsigned int v9; // edi
  int v10; // eax
  int (__thiscall *v11)(_DWORD, _DWORD, char *); // ecx
  int (__thiscall *v12)(_DWORD, _DWORD, char *); // ecx
  CopyTileAnimationUtils *v13; // [esp+0h] [ebp-2Ch]
  bool v14; // [esp+4h] [ebp-28h]
  struct DirectUI::Element *v15; // [esp+8h] [ebp-24h]
  DirectUI::Element *v16; // [esp+Ch] [ebp-20h]
  DirectUI::Element *Descendent; // [esp+10h] [ebp-1Ch]
  bool v19; // [esp+1Fh] [ebp-Dh]
  unsigned int v20; // [esp+20h] [ebp-Ch] BYREF
  char v21; // [esp+26h] [ebp-6h] BYREF
  char v22; // [esp+27h] [ebp-5h] BYREF

  v2 = 0;
  v3 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v4 = StrToID(L"eltDisplayModeBtnFocusHolder");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  KeyWithin = DirectUI::Element::GetKeyWithin(Descendent);
  v6 = (DirectUI::Element *)*((_DWORD *)this + 32);
  v19 = KeyWithin;
  v7 = StrToID(L"eltDisplayModeBtn");
  v16 = DirectUI::Element::FindDescendent(v6, v7);
  v8 = DirectUI::Element::GetKeyWithin(v16);
  v9 = 0;
  do
  {
    if ( v9 >= *((_DWORD *)this + 21) )
      break;
    v10 = *((_DWORD *)this + 20);
    v22 = 0;
    if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(v10 + 4 * v9) + 60))(
           *(_DWORD *)(**(_DWORD **)(v10 + 4 * v9) + 60),
           *(_DWORD *)(v10 + 4 * v9),
           &v20) >= 0 )
    {
      v11 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * v9) + 104);
      if ( v11(v11, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * v9), &v22) >= 0 )
      {
        if ( v22 )
        {
          if ( v20 != 2 )
          {
            v12 = *(int (__thiscall **)(_DWORD, _DWORD, char *))(**(_DWORD **)(*((_DWORD *)this + 20) + 4 * v9) + 136);
            if ( v12(v12, *(_DWORD *)(*((_DWORD *)this + 20) + 4 * v9), &v21) >= 0 && !v21 )
              v2 = 1;
          }
        }
      }
    }
    ++v9;
  }
  while ( !v2 );
  DirectUI::Element::SetEnabled(v16, v2);
  if ( v2 )
  {
    if ( v19 )
    {
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v13, v14, v15);
      DirectUI::Element::SetEnabled(Descendent, 0);
    }
  }
  else if ( v8 )
  {
    DirectUI::Element::SetEnabled(Descendent, 1);
    CopyTileAnimationUtils::ExecuteSetKeyFocus(v13, v14, v15);
  }
}
