/*
 * XREFs of ?OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1ECB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$IsSubclassOf@VOperationTileElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A90F (--$IsSubclassOf@VOperationTileElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 *     ?_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z @ 0x69B2750B (-_NavigateToTile@OperationTileArea@@AAEPAVElement@DirectUI@@PAV23@H0@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 *     ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D (-_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z.c)
 */

void __thiscall OperationTileArea::OnEvent(OperationTileArea *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Element *v2; // edi
  unsigned int v3; // eax
  struct DirectUI::Element *ImmediateChild; // eax
  struct DirectUI::Layout *v5; // eax
  struct DirectUI::Element *v6; // eax
  OperationTileArea *v7; // ecx
  unsigned int v8; // edi
  DirectUI::Element *v9; // esi
  DirectUI::Value *v10; // ecx
  struct DirectUI::Layout *Layout; // eax
  struct DirectUI::Element *v12; // eax
  struct DirectUI::Element *AncestorElement; // eax
  void *v14; // edi
  unsigned __int16 ID; // si
  DirectUI::Element *v16; // esi
  bool Selected; // al
  struct DirectUI::Element *v18; // [esp-8h] [ebp-50h]
  struct DirectUI::Element *v19; // [esp+0h] [ebp-48h]
  CopyTileAnimationUtils *v20; // [esp+0h] [ebp-48h]
  struct DirectUI::IClassInfo *v21; // [esp+4h] [ebp-44h]
  bool v22; // [esp+4h] [ebp-44h]
  struct DirectUI::Element *v23; // [esp+8h] [ebp-40h]
  struct DirectUI::Element *v25; // [esp+14h] [ebp-34h] BYREF
  _BYTE v26[12]; // [esp+18h] [ebp-30h] BYREF
  _BYTE v27[12]; // [esp+24h] [ebp-24h] BYREF
  struct DirectUI::Value *v28; // [esp+30h] [ebp-18h] BYREF
  unsigned int v29; // [esp+34h] [ebp-14h] BYREF
  int v30; // [esp+44h] [ebp-4h]

  v2 = this;
  v25 = (struct DirectUI::Element *)DirectUI::Element::KeyboardNavigate;
  if ( !operator==((_DWORD *)a2 + 1, &v25) )
  {
    v25 = (struct DirectUI::Element *)DirectUI::Button::Click;
    if ( !operator==((_DWORD *)a2 + 1, &v25) || *((_DWORD *)a2 + 3) != 2 )
      goto LABEL_32;
    v14 = *(void **)a2;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"eltInterruptDoForAll") )
      goto LABEL_31;
    v16 = (DirectUI::Element *)element_cast<CheckboxElement>(v14);
    Selected = DirectUI::Element::GetSelected(v16);
    DirectUI::Element::SetSelected(v16, !Selected);
    goto LABEL_30;
  }
  v3 = *((_DWORD *)a2 + 3);
  v25 = 0;
  if ( v3 <= 1 && (*((_DWORD *)a2 + 5) == 3 || *((_DWORD *)a2 + 5) == 1) )
  {
    DirectUI::NavReference::Init((DirectUI::NavReference *)v26, v2, 0);
    v29 = 0;
    v30 = 0;
    Layout = DirectUI::Element::GetLayout(v2, (struct DirectUI::Value **)&v29);
    v12 = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Layout *, OperationTileArea *, _DWORD, int, _BYTE *, _DWORD))(*(_DWORD *)Layout + 28))(
                                        Layout,
                                        this,
                                        0,
                                        2 * (*((_DWORD *)a2 + 5) == 3) + 12,
                                        v26,
                                        0);
    if ( v12 )
    {
      v25 = OperationTileArea::_NavigateToTile(
              (OperationTileArea *)(2 * (*((_DWORD *)a2 + 5) != 3) + 12),
              v12,
              2 * (*((_DWORD *)a2 + 5) != 3) + 12,
              *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 8) = 1;
    }
    v30 = 1;
    v10 = (DirectUI::Value *)v29;
    if ( v29 )
    {
      v29 = 0;
      goto LABEL_20;
    }
  }
  else
  {
    if ( v3 != 2 || *((_DWORD *)a2 + 5) != 12 && *((_DWORD *)a2 + 5) != 14 )
      goto LABEL_32;
    ImmediateChild = DirectUI::Element::GetImmediateChild(v2, *(struct DirectUI::Element **)a2);
    v18 = *(struct DirectUI::Element **)a2;
    v29 = (unsigned int)ImmediateChild;
    DirectUI::NavReference::Init((DirectUI::NavReference *)v27, v18, 0);
    v28 = 0;
    v30 = 2;
    v5 = DirectUI::Element::GetLayout(v2, &v28);
    v6 = (struct DirectUI::Element *)(*(int (__thiscall **)(struct DirectUI::Layout *, OperationTileArea *, unsigned int, _DWORD, _BYTE *, _DWORD))(*(_DWORD *)v5 + 28))(
                                       v5,
                                       this,
                                       v29,
                                       *((_DWORD *)a2 + 5),
                                       v27,
                                       0);
    if ( v6 )
    {
      v25 = OperationTileArea::_NavigateToTile(v7, v6, *((_DWORD *)a2 + 5), *(struct DirectUI::Element **)a2);
      *((_BYTE *)a2 + 8) = 1;
    }
    else
    {
      v8 = v29;
      v9 = 0;
      if ( v29 && IsSubclassOf<OperationTileElement>((void *)v29) )
        v9 = (DirectUI::Element *)v8;
      *((_BYTE *)v9 + 132) = 1;
      DirectUI::Element::EnsureVisible(v9);
    }
    v30 = 3;
    v10 = v28;
    if ( v28 )
    {
      v28 = 0;
LABEL_20:
      DirectUI::Value::Release(v10);
    }
  }
  v30 = -1;
  if ( v25 )
  {
    if ( *((_BYTE *)a2 + 24) )
    {
      AncestorElement = _FindAncestorElement(v19, v21);
      if ( AncestorElement )
        *((_BYTE *)AncestorElement + 132) = 1;
      CopyTileAnimationUtils::ExecuteSetKeyFocus(v20, v22, v23);
    }
LABEL_30:
    *((_BYTE *)a2 + 8) = 1;
  }
LABEL_31:
  v2 = this;
LABEL_32:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnEvent(v2, a2);
}
