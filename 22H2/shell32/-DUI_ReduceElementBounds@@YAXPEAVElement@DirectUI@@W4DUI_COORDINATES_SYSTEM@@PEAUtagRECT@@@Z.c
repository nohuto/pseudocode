/*
 * XREFs of ?DUI_ReduceElementBounds@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805812C4
 * Callers:
 *     ?DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580C64 (-DUI_GetContentRect@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800D5D60 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x180323588 (--1CValuePtr@@QEAA@XZ.c)
 *     ?DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x180580C24 (-DUI_GetBorderThickness@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1805810A4 (-DUI_GetPadding@@YAXPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180581270 (-DUI_ReduceBounds@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 */

void __fastcall DUI_ReduceElementBounds(DirectUI::Element *a1, __int64 a2, struct tagRECT *a3)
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
    DUI_GetBorderThickness(a1, v5, &v11);
    DUI_ReduceBounds(a3, &v11);
  }
  if ( DirectUI::Element::HasPadding(a1) )
  {
    DUI_GetPadding(a1, v6, &v11);
    DUI_ReduceBounds(a3, &v11);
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
    CValuePtr::Release((DirectUI::Value **)&v11);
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
            DUI_ReduceBounds(a3, &rc);
          }
        }
      }
    }
    CValuePtr::~CValuePtr((DirectUI::Value **)&v11);
  }
}
