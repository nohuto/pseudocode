/*
 * XREFs of sub_18032A0A0 @ 0x18032A0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803319B8 @ 0x1803319B8 (sub_1803319B8.c)
 *     sub_180338F58 @ 0x180338F58 (sub_180338F58.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_18032A0A0(
        DirectUI::Element **a1,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  unsigned __int16 v9; // ax
  DirectUI::Element *Descendent; // rbx
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *AccName; // rax
  WPARAM Int; // rbx
  HWND v14; // rax
  struct DirectUI::Value *v15; // [rsp+30h] [rbp-48h] BYREF

  if ( sub_1800DAA78((__int64)a2, a3, (__int64 (*)(void))sub_1800DE680) )
  {
    v9 = StrToID(L"eltSummary");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
      1,
      a5);
    DirectUI::Element::SetValue(
      Descendent,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::AccDescProp,
      1,
      a5);
    v15 = 0LL;
    String = DirectUI::Value::GetString(a5);
    AccName = DirectUI::Element::GetAccName(a1[26], &v15);
    sub_180338F58(a1, AccName, String);
    sub_18006A184(&v15);
  }
  else if ( sub_1800DAA78((__int64)a2, a3, (__int64 (*)(void))sub_1800DE660) )
  {
    Int = (int)DirectUI::Value::GetInt(a5);
    v14 = (HWND)sub_1803319B8(a1);
    SendMessageW(v14, 0x402u, Int, 0LL);
  }
  DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, a2, a3, a4, a5);
}
