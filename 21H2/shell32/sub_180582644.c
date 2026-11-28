/*
 * XREFs of sub_180582644 @ 0x180582644
 * Callers:
 *     sub_180581FE4 @ 0x180581FE4 (sub_180581FE4.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180324978 @ 0x180324978 (sub_180324978.c)
 *     sub_180581FA4 @ 0x180581FA4 (sub_180581FA4.c)
 *     sub_180582424 @ 0x180582424 (sub_180582424.c)
 *     sub_1805825F0 @ 0x1805825F0 (sub_1805825F0.c)
 */

void __fastcall sub_180582644(DirectUI::Element *a1, __int64 a2, int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v8; // rdi
  const unsigned __int16 *String; // rax
  __int64 v10; // rt2
  struct tagRECT v11; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-38h] BYREF

  if ( DirectUI::Element::HasBorder(a1) )
  {
    sub_180581FA4(a1, v5, &v11);
    sub_1805825F0(a3, &v11);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    sub_180582424(a1, v6, &v11);
    sub_1805825F0(a3, &v11);
  }
  if ( DirectUI::Element::HasContent(a1) )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    *(_QWORD *)&v11.left = 0LL;
    v8 = Value;
    sub_18006A184((DirectUI::Value **)&v11);
    *(_QWORD *)&v11.left = v8;
    if ( DirectUI::Value::GetType(v8) )
    {
      String = DirectUI::Value::GetString(v8);
      if ( String )
      {
        if ( *String )
        {
          if ( DirectUI::Element::GetOverhang(a1) )
          {
            v10 = 715827883LL * (int)abs32(DirectUI::Element::GetFontSize(a1));
            SetRect(&rc, (HIDWORD(v10) >> 31) + HIDWORD(v10), 0, (HIDWORD(v10) >> 31) + HIDWORD(v10), 0);
            sub_1805825F0(a3, &rc);
          }
        }
      }
    }
    sub_180324978((DirectUI::Value **)&v11);
  }
}
