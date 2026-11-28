/*
 * XREFs of sub_18004C620 @ 0x18004C620
 * Callers:
 *     sub_180011160 @ 0x180011160 (sub_180011160.c)
 * Callees:
 *     sub_1800205D0 @ 0x1800205D0 (sub_1800205D0.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18004C620(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        DirectUI::Value *a5)
{
  const struct tagRECT *Padding; // rsi
  int v10; // ebx
  int v11; // edi
  float ElementScaleFactor; // xmm0_4
  struct DirectUI::Value *Rect; // rbx
  struct DirectUI::Value *v14; // [rsp+30h] [rbp-68h] BYREF
  struct DirectUI::Value *v15; // [rsp+38h] [rbp-60h] BYREF

  if ( a2 == DirectUI::Button::PressedProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    v15 = 0LL;
    Padding = DirectUI::Element::GetPadding(a1, &v15);
    v10 = DirectUI::Value::GetBool(a5) ? 1 : -1;
    v11 = v10 * sub_1800205D0(a1);
    ElementScaleFactor = DirectUI::Element::GetElementScaleFactor(a1);
    Rect = (struct DirectUI::Value *)DirectUI::Value::CreateRect(
                                       (unsigned int)(int)(float)((float)(v11 + Padding->left) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(v11 + Padding->top) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->right - v11) / ElementScaleFactor),
                                       (unsigned int)(int)(float)((float)(Padding->bottom - v11) / ElementScaleFactor),
                                       15);
    v14 = 0LL;
    sub_18006A184(&v14);
    v14 = Rect;
    if ( Rect )
      DirectUI::Element::SetValue(
        a1,
        (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
        1,
        Rect);
    sub_18006A184(&v14);
    sub_18006A184(&v15);
  }
  DirectUI::Button::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
