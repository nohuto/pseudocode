/*
 * XREFs of sub_180102990 @ 0x180102990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180102990(
        DirectUI::Element *a1,
        __int64 a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  __int64 v8; // rcx
  DirectUI::Value *Value; // rdi
  const WCHAR *String; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int16 *v13; // rbx
  HDC DC; // rax
  HDC v15; // rbx
  int Width; // eax
  __int64 v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszMenu; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-40h] BYREF

  DirectUI::Element::OnPropertyChanged(a1, (const struct DirectUI::PropertyInfo *)a2, a3, a4, a5);
  if ( a2 == DirectUI::Element::WidthProp(v8) && (*(_DWORD *)(a2 + 8) & 3) == a3
    || a2 == DirectUI::Element::ContentProp() && (*(_DWORD *)(a2 + 8) & 3) == a3 )
  {
    if ( sub_1800DAA78(a2, a3, DirectUI::Element::ContentProp) )
    {
      Value = DirectUI::Element::GetValue(
                a1,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                2,
                0LL);
      if ( DirectUI::Value::GetType(Value) == 5 )
      {
        String = DirectUI::Value::GetString(Value);
        v12 = -1LL;
        do
          ++v12;
        while ( String[v12] );
        if ( (int)sub_180086AE0((__int64)&pszMenu, v11, String, v12, v17, (char **)&pszMenu) >= 0 )
        {
          v13 = pszMenu;
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc(a1, v13);
          CoTaskMemFree(v13);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0LL);
    v15 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((DirectUI::DCSurface *)v19, DC);
      (*(void (__fastcall **)(DirectUI::Element *, LPWSTR *, __int64, __int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(
        a1,
        &pszMenu,
        0x7FFFLL,
        0x7FFFLL,
        v19);
      Width = DirectUI::Element::GetWidth(a1);
      DirectUI::Element::SetTooltip(a1, Width < (int)pszMenu);
      ReleaseDC(0LL, v15);
      DirectUI::DCSurface::~DCSurface((DirectUI::DCSurface *)v19);
    }
  }
}
