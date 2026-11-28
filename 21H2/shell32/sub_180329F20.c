/*
 * XREFs of sub_180329F20 @ 0x180329F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18032C124 @ 0x18032C124 (sub_18032C124.c)
 */

void __fastcall sub_180329F20(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const unsigned __int16 *v9; // rbx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  int v12; // eax
  int Int; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v9 = 0LL;
  if ( sub_1800DAA78((__int64)a2, a3, (__int64 (*)(void))sub_1800DE4F0) )
  {
    v10 = StrToID(L"idTileAction");
    Descendent = DirectUI::Element::FindDescendent(a1, v10);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    v12 = sub_18032C124(a1);
    if ( v12 < 0 )
      sub_180121B74((int)retaddr, 1875, (int)"shell\\shell32\\operationstatusmgr.cpp", v12);
  }
  else if ( sub_1800DAA78((__int64)a2, a3, (__int64 (*)(void))sub_1800DE690) )
  {
    Int = DirectUI::Value::GetInt(a5);
    switch ( Int )
    {
      case 1:
        v9 = L"KeepSourceTileIcon";
        break;
      case 2:
        v9 = L"SkipTileIcon";
        break;
      case 3:
        v9 = L"DecideForEachTileIcon";
        break;
      default:
        if ( (unsigned int)(Int - 4) <= 2 )
          v9 = L"CustomCommandIcon";
        break;
    }
    v14 = StrToID(L"idTileIcon");
    v15 = DirectUI::Element::FindDescendent(a1, v14);
    DirectUI::Element::SetClass(v15, v9);
  }
  DirectUI::AccessibleButton::OnPropertyChanged(a1, a2, a3, a4, a5);
}
