/*
 * XREFs of sub_1804864FC @ 0x1804864FC
 * Callers:
 *     sub_180485380 @ 0x180485380 (sub_180485380.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804879F0 @ 0x1804879F0 (sub_1804879F0.c)
 *     sub_180487AD8 @ 0x180487AD8 (sub_180487AD8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804864FC(DirectUI::AccessibleButton *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  int v4; // ebx
  struct DirectUI::Value *v5; // rbx
  const struct DirectUI::PropertyInfo *v6; // rax
  struct DirectUI::Value *v8; // [rsp+30h] [rbp-18h] BYREF

  *((_QWORD *)a1 + 31) = 0LL;
  *((_QWORD *)a1 + 32) = 0LL;
  v4 = DirectUI::AccessibleButton::Initialize(a1, a2, a3);
  if ( v4 >= 0 )
  {
    v8 = 0LL;
    v4 = DirectUI::BorderLayout::Create(0, 0LL, &v8);
    if ( v4 >= 0 )
    {
      v5 = v8;
      v6 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::LayoutProp();
      v4 = DirectUI::Element::_SetValue(a1, v6, 1, v5, 1);
      if ( v4 >= 0 )
      {
        v4 = sub_1804879F0(a1);
        if ( v4 >= 0 )
          v4 = sub_180487AD8(a1);
      }
    }
    sub_18006A184(&v8);
  }
  return (unsigned int)v4;
}
