/*
 * XREFs of sub_1805822EC @ 0x1805822EC
 * Callers:
 *     sub_1800EBA60 @ 0x1800EBA60 (sub_1800EBA60.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 *     sub_180581FA4 @ 0x180581FA4 (sub_180581FA4.c)
 *     sub_180582424 @ 0x180582424 (sub_180582424.c)
 */

void __fastcall sub_1805822EC(DirectUI::Element *a1, _DWORD *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v9; // rbx
  int v10; // edx
  struct tagRECT v11; // [rsp+20h] [rbp-10h] BYREF
  DirectUI::Value *v12; // [rsp+58h] [rbp+28h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    sub_180581FA4(a1, v6, &v11);
    *a2 += v11.left;
    a2[2] += v11.right;
    a2[1] += v11.top;
    a2[3] += v11.bottom;
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    sub_180582424(a1, v7, &v11);
    *a2 += v11.left;
    a2[2] += v11.right;
    a2[1] += v11.top;
    a2[3] += v11.bottom;
  }
  if ( a3 )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    v12 = 0LL;
    v9 = Value;
    sub_18006A184(&v12);
    v12 = v9;
    if ( DirectUI::Value::GetType(v9) == 5 && DirectUI::Element::GetOverhang(a1) )
    {
      v10 = (int)abs32(DirectUI::Element::GetFontSize(a1)) / 6;
      *a2 += v10;
      a2[2] += v10;
    }
    sub_180324978(&v12);
  }
}
