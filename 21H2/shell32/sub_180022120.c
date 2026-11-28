/*
 * XREFs of sub_180022120 @ 0x180022120
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022378 @ 0x180022378 (sub_180022378.c)
 *     sub_18002318C @ 0x18002318C (sub_18002318C.c)
 *     sub_180023470 @ 0x180023470 (sub_180023470.c)
 *     sub_1800234C8 @ 0x1800234C8 (sub_1800234C8.c)
 */

__int64 __fastcall sub_180022120(__int64 a1)
{
  DirectUI::Element *v1; // rbp
  DirectUI::Element *Parent; // rbx
  DirectUI::Element *v4; // r14
  DirectUI::Value *Value; // rbx
  int Bool; // eax
  DirectUI::Value *v7; // rdi
  BOOL v8; // ebx
  DirectUI::Value *v9; // rdi
  BOOL v10; // ebx
  DirectUI::Value *v11; // rbx
  const unsigned __int16 *String; // rax
  _OWORD *v13; // rax
  struct HGADGET__ *DisplayNode; // rax

  v1 = (DirectUI::Element *)(a1 - 232);
  Parent = DirectUI::Element::GetParent((DirectUI::Element *)(a1 - 232));
  v4 = (DirectUI::Element *)sub_180023470(Parent);
  *(_DWORD *)(a1 + 44) = (unsigned __int8)sub_1800234C8(v4);
  Value = DirectUI::Element::GetValue(Parent, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF770, 1, 0LL);
  if ( DirectUI::Value::GetType(Value) == -1 )
    Bool = *(_DWORD *)(a1 + 44);
  else
    Bool = DirectUI::Value::GetBool(Value);
  *(_DWORD *)(a1 + 72) = Bool;
  DirectUI::Value::Release(Value);
  DirectUI::Element::SetLayoutPos(v1, *(_DWORD *)(a1 + 72) != 0 ? 4 : 0);
  v7 = DirectUI::Element::GetValue(v4, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF700, 2, 0LL);
  v8 = DirectUI::Value::GetBool(v7);
  DirectUI::Value::Release(v7);
  *(_DWORD *)(a1 + 48) = v8;
  v9 = DirectUI::Element::GetValue(v4, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF720, 2, 0LL);
  v10 = DirectUI::Value::GetBool(v9);
  DirectUI::Value::Release(v9);
  *(_DWORD *)(a1 + 52) = v10;
  sub_18002318C(v1);
  v11 = DirectUI::Element::GetValue(v4, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DF780, 2, 0LL);
  String = DirectUI::Value::GetString(v11);
  if ( !String || !(unsigned int)SHCORE_200(String, a1 + 104) )
  {
    v13 = &unk_18061CF68;
    if ( !*(_DWORD *)(a1 + 72) )
      v13 = &unk_18061CF78;
    *(_OWORD *)(a1 + 104) = *v13;
  }
  DirectUI::Value::Release(v11);
  if ( *(_DWORD *)(a1 + 60) != -1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    SetGadgetStyle(DisplayNode, 128LL, 128LL);
  }
  sub_180022378(v1, 0LL);
  return 0LL;
}
