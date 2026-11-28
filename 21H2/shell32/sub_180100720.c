/*
 * XREFs of sub_180100720 @ 0x180100720
 * Callers:
 *     sub_18043B840 @ 0x18043B840 (sub_18043B840.c)
 * Callees:
 *     sub_180100BE8 @ 0x180100BE8 (sub_180100BE8.c)
 *     sub_180100C4C @ 0x180100C4C (sub_180100C4C.c)
 *     sub_180100CC0 @ 0x180100CC0 (sub_180100CC0.c)
 *     sub_180100E6C @ 0x180100E6C (sub_180100E6C.c)
 *     sub_1801093B8 @ 0x1801093B8 (sub_1801093B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_180100720(HWND *a1, __int64 a2, int a3, struct DirectUI::Value *a4, DirectUI::Value *a5)
{
  HWND Focus; // rax
  HWND v10; // rcx
  const WCHAR *AccName; // rax
  struct DirectUI::Value *v12; // [rsp+30h] [rbp-38h] BYREF

  if ( a1[26] )
  {
    if ( a2 == DirectUI::Element::FontFaceProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontSizeProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontWeightProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontStyleProp() && (*(_DWORD *)(a2 + 8) & 3) == a3
      || a2 == DirectUI::Element::FontQualityProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_1801093B8(a1);
      sub_180100E6C(a1);
    }
    else if ( a2 == DirectUI::Element::BackgroundProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_180100CC0(a1);
    }
    else if ( a2 == DirectUI::Element::ContentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_180100BE8(a1);
    }
    else if ( a2 == DirectUI::Element::VisibleProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
    {
      sub_180100C4C(a1, 1LL);
    }
    else if ( a2 == DirectUI::Element::AccNameProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 && a1[29] )
    {
      v12 = 0LL;
      AccName = DirectUI::Element::GetAccName((DirectUI::Element *)a1, &v12);
      SetWindowTextW(a1[29], AccName);
      DirectUI::Value::Release(v12);
    }
    if ( a2 == DirectUI::Element::KeyFocusedProp() && a3 == 1 && DirectUI::Value::GetType(a5) != -1 )
    {
      Focus = GetFocus();
      v10 = a1[26];
      if ( Focus != v10 && !IsChild(v10, Focus) )
        SetFocus(a1[26]);
    }
  }
  if ( a2 != DirectUI::Element::KeyFocusedProp() || a3 != 2 )
    DirectUI::Element::OnPropertyChanged((DirectUI::Element *)a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
}
