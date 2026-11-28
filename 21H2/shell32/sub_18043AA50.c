/*
 * XREFs of sub_18043AA50 @ 0x18043AA50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18042B2C0 @ 0x18042B2C0 (sub_18042B2C0.c)
 *     sub_18043AD18 @ 0x18043AD18 (sub_18043AD18.c)
 *     sub_18043AE94 @ 0x18043AE94 (sub_18043AE94.c)
 *     sub_180530F38 @ 0x180530F38 (sub_180530F38.c)
 *     sub_180531124 @ 0x180531124 (sub_180531124.c)
 */

__int64 __fastcall sub_18043AA50(
        __int64 a1,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  unsigned int v7; // ebp
  HGDIOBJ v8; // r15
  __int64 v9; // rdi
  void (__fastcall *v10)(__int64, _QWORD); // rbx
  bool IsRTL; // al
  DirectUI::Value *Value; // rdi
  __int16 v13; // ax
  UINT format; // ebp
  COLORREF TextColor; // ebx
  const unsigned __int16 *String; // rax
  const WCHAR *v17; // rax
  __int64 v18; // rdx
  HGDIOBJ h; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+38h] [rbp-60h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-58h] BYREF

  DirectUI::Element::Paint((DirectUI::Element *)a1, a2, a3, a4, a5, &rc);
  v7 = 0;
  h = 0LL;
  v21 = 0LL;
  sub_18043AD18(a1, a2, &h, &v21);
  v8 = SelectObject(a2, h);
  if ( *(_QWORD *)(a1 + 224) )
  {
    if ( !*(_DWORD *)(a1 + 216) && DirectUI::Element::GetMouseFocused((DirectUI::Element *)a1) )
      v7 = 2;
    v9 = *(_QWORD *)(a1 + 224);
    v10 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 72LL);
    IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)a1);
    v10(v9, IsRTL ? 0x200 : 0);
    sub_180531124(*(_QWORD *)(a1 + 224), a1);
    (*(void (__fastcall **)(_QWORD, HDC, tagRECT *, _QWORD))(**(_QWORD **)(a1 + 224) + 136LL))(
      *(_QWORD *)(a1 + 224),
      a2,
      &rc,
      v7);
  }
  else
  {
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
              2,
              0LL);
    if ( DirectUI::Value::GetType(Value) == 5 )
    {
      v13 = sub_180530F38(a1);
      format = sub_18042B2C0(v13, a2) | 0x8820;
      if ( (DirectUI::Element::GetFontStyle((DirectUI::Element *)a1) & 8) != 0 )
      {
        TextColor = GetTextColor(a2);
        String = DirectUI::Value::GetString(Value);
        DUIDrawShadowText(a2, String, 0xFFFFFFFFLL, &rc, format, TextColor);
      }
      else
      {
        v17 = DirectUI::Value::GetString(Value);
        DrawTextW(a2, v17, -1, &rc, format);
      }
    }
    DirectUI::Value::Release(Value);
  }
  SelectObject(a2, v8);
  return sub_18043AE94(a1, v18, h, v21);
}
