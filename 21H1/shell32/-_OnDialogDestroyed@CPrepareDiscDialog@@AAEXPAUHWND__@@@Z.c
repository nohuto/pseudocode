/*
 * XREFs of ?_OnDialogDestroyed@CPrepareDiscDialog@@AAEXPAUHWND__@@@Z @ 0x69C5B26E
 * Callers:
 *     ?_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z @ 0x69C5AFD9 (-_DialogCallback@CPrepareDiscDialog@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CPrepareDiscDialog::_OnDialogDestroyed(CPrepareDiscDialog *this, HWND a2)
{
  DirectUI::Element *v3; // esi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // eax
  DirectUI::Element *v6; // esi
  DirectUI::Element *v7; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // edi
  DirectUI::Element *v10; // esi
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // esi

  v3 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v4 = StrToID(L"volumelabel");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  v6 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v7 = Descendent;
  v8 = StrToID(L"udf");
  v9 = DirectUI::Element::FindDescendent(v6, v8);
  v10 = (DirectUI::Element *)*((_DWORD *)this + 3);
  v11 = StrToID(L"mastered");
  v12 = DirectUI::Element::FindDescendent(v10, v11);
  DirectUI::Element::RemoveListener(v7, this);
  DirectUI::Element::RemoveListener(v9, this);
  DirectUI::Element::RemoveListener(v12, this);
}
