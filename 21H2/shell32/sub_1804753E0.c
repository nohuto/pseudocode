/*
 * XREFs of sub_1804753E0 @ 0x1804753E0
 * Callers:
 *     sub_180476394 @ 0x180476394 (sub_180476394.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180474F80 @ 0x180474F80 (sub_180474F80.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804753E0(DirectUI::Element *a1, DirectUI::Element *a2, DirectUI::Element *a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v9; // rbx
  HBITMAP v10; // rax
  HBITMAP v11; // rsi
  struct DirectUI::Value *Graphic; // rbp
  struct HGADGET__ *DisplayNode; // rax
  struct DirectUI::Value *v15; // [rsp+38h] [rbp-50h] BYREF

  v8 = -2147467259;
  if ( a1 )
  {
    v15 = 0LL;
    v9 = (__int64)*DirectUI::Element::GetExtent(a1, &v15);
    v10 = sub_180474F80(a1);
    v11 = v10;
    if ( v10 )
    {
      Graphic = DirectUI::Value::CreateGraphic(v10, 1u, 0xFFu, 0, 0, 0);
      if ( Graphic )
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(a2);
        if ( (unsigned int)SetGadgetStyle(DisplayNode, 128LL, 128LL) )
        {
          v8 = DirectUI::Element::SetValue(
                 a3,
                 (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                 1,
                 Graphic);
          if ( v8 >= 0 )
            *a4 = v9;
        }
        DirectUI::Value::Release(Graphic);
      }
      else
      {
        DeleteObject(v11);
      }
    }
    sub_18006A184(&v15);
  }
  return (unsigned int)v8;
}
