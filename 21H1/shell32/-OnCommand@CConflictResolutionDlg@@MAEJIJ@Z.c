/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MAEJIJ@Z @ 0x69BF84E0
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z @ 0x69BF829C (-DialogProc@CConflictResolutionDlg@@IAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge CConflictResolutionDlg::OnCommand@<eax>(HWND *this@<ecx>, int a2@<edi>, unsigned int a3, int a4)
{
  CConflictResolutionDlg *v4; // esi
  int v5; // ebx
  int KeyFocusedElement; // edi
  int v7; // edi
  unsigned __int8 (__thiscall *v8)(int, int); // esi
  int v9; // ecx
  int ClassInfoPtr; // eax
  int v11; // eax
  INT_PTR v13; // [esp-8h] [ebp-40h]
  INT_PTR v14; // [esp-4h] [ebp-3Ch]
  DirectUI::Element *v15; // [esp+8h] [ebp-30h]
  CConflictResolutionDlg *v16; // [esp+Ch] [ebp-2Ch] BYREF
  _BYTE v17[4]; // [esp+10h] [ebp-28h] BYREF
  int v18; // [esp+14h] [ebp-24h]
  int v19; // [esp+24h] [ebp-14h]
  int v20; // [esp+28h] [ebp-10h]
  int v21; // [esp+2Ch] [ebp-Ch]
  int v22; // [esp+30h] [ebp-8h]

  v4 = (CConflictResolutionDlg *)this;
  v5 = 0;
  v16 = (CConflictResolutionDlg *)this;
  if ( a3 == 2 || a3 == 61536 )
  {
    LODWORD(v14) = 0;
    *(_DWORD *)this[58] = 0x80000000;
    EndDialog(this[41], v14);
    return 1;
  }
  if ( a3 <= 1 )
  {
    HIDWORD(v13) = a2;
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v15 = (DirectUI::Element *)KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v7 = (*(int (__thiscall **)(int))(*(_DWORD *)KeyFocusedElement + 140))(KeyFocusedElement);
      v8 = *(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v7 + 40);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr(v9);
      if ( v8(v7, ClassInfoPtr) )
      {
        v11 = *(_DWORD *)DirectUI::Button::Click(&v16);
        v21 = -1;
        v22 = -1;
        v18 = v11;
        v19 = 1;
        v20 = 0;
        DirectUI::Element::FireEvent(v15, (struct DirectUI::Event *)v17, 1, 0);
        return 1;
      }
      v4 = v16;
    }
    LODWORD(v13) = 0;
    **((_DWORD **)v4 + 58) = 0x80000000;
    EndDialog(*((HWND *)v4 + 41), v13);
    return 1;
  }
  return v5;
}
