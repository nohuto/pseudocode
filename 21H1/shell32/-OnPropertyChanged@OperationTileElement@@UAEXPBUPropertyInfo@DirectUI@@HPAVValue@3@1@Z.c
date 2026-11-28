/*
 * XREFs of ?OnPropertyChanged@OperationTileElement@@UAEXPBUPropertyInfo@DirectUI@@HPAVValue@3@1@Z @ 0x69B1FD00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z @ 0x698B9F6B (-IsEqual@PropNotify@DirectUI@@SG_NPBUPropertyInfo@2@H0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ @ 0x69B25607 (-_GetProgressHWND@OperationTileElement@@AAEPAUHWND__@@XZ.c)
 *     ?_SetTileAccName@OperationTileElement@@AAEJPBG0@Z @ 0x69B2AB4D (-_SetTileAccName@OperationTileElement@@AAEJPBG0@Z.c)
 */

void __thiscall OperationTileElement::OnPropertyChanged(
        DirectUI::Element **this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v6; // edx
  int v7; // ecx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // esi
  const unsigned __int16 *String; // esi
  const unsigned __int16 *AccName; // eax
  DirectUI::Value *v12; // ecx
  unsigned int Int; // esi
  HWND ProgressHWND; // eax
  int v15; // [esp+0h] [ebp-2Ch]
  int v16; // [esp+0h] [ebp-2Ch]
  LPARAM v17; // [esp+0h] [ebp-2Ch]
  const struct DirectUI::PropertyInfo *v18; // [esp+4h] [ebp-28h]
  const struct DirectUI::PropertyInfo *v19; // [esp+4h] [ebp-28h]
  struct DirectUI::Value *v20; // [esp+18h] [ebp-14h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  if ( DirectUI::PropNotify::IsEqual(a3, (int)a2, (const struct DirectUI::PropertyInfo *)&off_69812638, v15, v18) )
  {
    v8 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)this, v8);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
      1,
      a5);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::AccDescProp,
      1,
      a5);
    v20 = 0;
    v21 = 0;
    String = DirectUI::Value::GetString(a5);
    AccName = DirectUI::Element::GetAccName(this[34], &v20);
    OperationTileElement::_SetTileAccName((OperationTileElement *)this, AccName, String);
    v21 = 1;
    v12 = v20;
    if ( v20 )
    {
      v20 = 0;
      DirectUI::Value::Release(v12);
    }
    v21 = -1;
  }
  else if ( DirectUI::PropNotify::IsEqual(v6, v7, (const struct DirectUI::PropertyInfo *)&off_6981261C, v16, v19) )
  {
    Int = DirectUI::Value::GetInt(a5);
    ProgressHWND = OperationTileElement::_GetProgressHWND((OperationTileElement *)this);
    SendMessageW(ProgressHWND, 0x402u, Int, v17);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)this, a2, a3, a4, a5);
}
