/*
 * XREFs of ?OnEvent@CConflictResolutionDlg@@MAEXPAUEvent@DirectUI@@@Z @ 0x69BF8710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z @ 0x69BF848F (-OnClick@CItemTile@@QAEJPAPAUISyncMgrConflictResolutionItems@@@Z.c)
 *     ?OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z @ 0x69BF85E1 (-OnContextMenu@CItemTile@@QAEJPAUHWND__@@@Z.c)
 */

void __thiscall CConflictResolutionDlg::OnEvent(CConflictResolutionDlg *this, struct DirectUI::Event *a2)
{
  struct DirectUI::Event *v2; // esi
  DirectUI::Element *v4; // ecx
  DirectUI::Element *Parent; // eax
  struct DirectUI::Element *v6; // eax
  _DWORD *v7; // ecx
  DirectUI::Element *v8; // eax
  CItemTile *v9; // eax
  int KeyFocusedElement; // eax
  _DWORD *v11; // edi
  int (__thiscall *v12)(_DWORD *, int); // esi
  int ClassInfoPtr; // eax
  char v14; // al
  INT_PTR v15; // [esp-4h] [ebp-14h]
  int (__stdcall *v16)(_DWORD); // [esp+Ch] [ebp-4h] BYREF

  v2 = a2;
  if ( *((_DWORD *)a2 + 3) == 2 )
  {
    v16 = DirectUI::Button::Click;
    if ( operator==((_DWORD *)a2 + 1, &v16) )
    {
      v4 = *(DirectUI::Element **)a2;
      if ( *(_DWORD *)a2 == *((_DWORD *)this + 47) )
      {
        **((_DWORD **)this + 58) = -2147483647;
LABEL_5:
        LODWORD(v15) = 2;
LABEL_15:
        *((_BYTE *)a2 + 8) = 1;
        EndDialog(*((HWND *)this + 41), v15);
        goto LABEL_21;
      }
      if ( v4 == *((DirectUI::Element **)this + 48) )
      {
        **((_DWORD **)this + 58) = 0x80000000;
        goto LABEL_5;
      }
      if ( v4 == *((DirectUI::Element **)this + 46) )
      {
        *(_DWORD *)(*((_DWORD *)this + 58) + 4) = DirectUI::Element::GetSelected(*((DirectUI::Element **)this + 46));
LABEL_20:
        *((_BYTE *)a2 + 8) = 1;
        goto LABEL_21;
      }
      Parent = DirectUI::Element::GetParent(v4);
      v6 = DirectUI::Element::GetParent(Parent);
      if ( v6 )
      {
        v7 = (_DWORD *)*((_DWORD *)this + 58);
        if ( *((_DWORD *)v6 + 33) == 10 )
        {
          *v7 = 0x8000;
        }
        else
        {
          *v7 = 0;
          CItemTile::OnClick(v6, *((struct ISyncMgrConflictResolutionItems ***)this + 59));
        }
        LODWORD(v15) = 1;
        goto LABEL_15;
      }
    }
    else
    {
      v16 = (int (__stdcall *)(_DWORD))DirectUI::Button::Context;
      if ( operator==((_DWORD *)a2 + 1, &v16) )
      {
        v8 = DirectUI::Element::GetParent(*(DirectUI::Element **)a2);
        v9 = DirectUI::Element::GetParent(v8);
        if ( v9 )
        {
          if ( (*(_BYTE *)(*((_DWORD *)this + 56) + 4) & 4) != 0 )
          {
            CItemTile::OnContextMenu(v9, *((HWND *)this + 41));
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_21:
  v16 = DirectUI::Element::KeyboardNavigate;
  if ( operator==((_DWORD *)a2 + 1, &v16) && *((_DWORD *)a2 + 5) == 14 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      v11 = (_DWORD *)(*(int (__thiscall **)(int))(*(_DWORD *)KeyFocusedElement + 140))(KeyFocusedElement);
      v12 = *(int (__thiscall **)(_DWORD *, int))(*v11 + 40);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr(*v11);
      v14 = v12(v11, ClassInfoPtr);
      v2 = a2;
      if ( v14 )
        *((_DWORD *)a2 + 5) = 11;
    }
  }
  if ( !*((_BYTE *)v2 + 8) )
    DirectUI::HWNDElement::OnEvent(this, v2);
}
