/*
 * XREFs of ?OnListenedPropertyChanged@CPrepareDiscDialog@@UAEXPAVElement@DirectUI@@PBUPropertyInfo@3@HPAVValue@3@2@Z @ 0x69C5AC00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z @ 0x69A6AEFB (-ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AAEHXZ @ 0x69C5B062 (-_IsUdfSelected@CPrepareDiscDialog@@AAEHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AAEXXZ @ 0x69C5B3FA (-_UpdateVolumeLabel@CPrepareDiscDialog@@AAEXXZ.c)
 */

void __thiscall CPrepareDiscDialog::OnListenedPropertyChanged(
        CPrepareDiscDialog *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  unsigned __int16 ID; // si
  const struct DirectUI::PropertyInfo *v7; // eax
  unsigned __int16 v8; // si
  unsigned __int16 v9; // si
  DirectUI::Element *v10; // esi
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // eax
  HWND v13; // esi
  CFormatEngine *v14; // edi
  int IsUdfSelected; // eax
  const WCHAR *v16; // ecx
  int v17; // [esp+0h] [ebp-10h]
  const struct DirectUI::PropertyInfo *v18; // [esp+4h] [ebp-Ch]

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel") )
  {
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
  }
  else
  {
    v8 = DirectUI::Element::GetID(a2);
    if ( v8 != (unsigned __int16)StrToID(L"udf") )
    {
      v9 = DirectUI::Element::GetID(a2);
      if ( v9 != (unsigned __int16)StrToID(L"mastered") )
        return;
    }
    v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::SelectedProp();
  }
  if ( DirectUI::PropNotify::IsEqual(a4, (int)a3, v7, v17, v18) )
  {
    v10 = (DirectUI::Element *)*((_DWORD *)this + 3);
    v11 = StrToID(L"volumelabel");
    Descendent = DirectUI::Element::FindDescendent(v10, v11);
    v13 = (HWND)(*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 180))(Descendent);
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    v14 = (CFormatEngine *)*((_DWORD *)this + 1);
    IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
    v16 = L"UDF";
    if ( !IsUdfSelected )
      v16 = L"JOLIET";
    CFormatEngine::ValidateVolumeName(v14, (const unsigned __int16 *)this + 10, v16, 0, v13, 0);
  }
}
