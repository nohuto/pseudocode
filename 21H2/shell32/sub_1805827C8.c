/*
 * XREFs of sub_1805827C8 @ 0x1805827C8
 * Callers:
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 *     sub_18010EEC0 @ 0x18010EEC0 (sub_18010EEC0.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 */

void __fastcall sub_1805827C8(DirectUI::Element *a1, const struct DirectUI::PropertyInfo *a2, int a3)
{
  float v5; // xmm6_4
  float ElementScaleFactor; // xmm0_4
  __int64 Int; // rax
  DirectUI::Value *v8; // rbx
  DirectUI::Value *v9; // [rsp+58h] [rbp+20h] BYREF

  v5 = (float)a3;
  ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
  Int = DirectUI::Value::CreateInt((unsigned int)(int)(float)(v5 / ElementScaleFactor), 1LL);
  v9 = 0LL;
  v8 = (DirectUI::Value *)Int;
  sub_18006A184(&v9);
  v9 = v8;
  DirectUI::Element::SetValue(a1, a2, 1, v8);
  sub_180324978(&v9);
}
