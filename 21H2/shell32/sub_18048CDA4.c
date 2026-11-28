/*
 * XREFs of sub_18048CDA4 @ 0x18048CDA4
 * Callers:
 *     sub_18048D890 @ 0x18048D890 (sub_18048D890.c)
 * Callees:
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804867BC @ 0x1804867BC (sub_1804867BC.c)
 */

// Hidden C++ exception states: #wind=4
HLOCAL __fastcall sub_18048CDA4(DirectUI::Element *a1, __int64 a2, const unsigned __int16 *a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  DirectUI::Value *String; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const struct DirectUI::PropertyInfo *v10; // rax
  const struct DirectUI::PropertyInfo *v11; // rax
  DirectUI::Value *v13; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h] BYREF

  sub_1800593E8((_QWORD *)a1 + 26, a2);
  v5 = StrToID(L"eltItemIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  hMem = 0LL;
  LocalFree(0LL);
  if ( (int)sub_1804867BC((__int64)a3, &hMem) >= 0 )
    a3 = (const unsigned __int16 *)hMem;
  String = DirectUI::Value::CreateString(a3, 0LL);
  v13 = 0LL;
  sub_18006A184(&v13);
  v13 = String;
  if ( Descendent )
  {
    v10 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v9, v8);
    DirectUI::Element::SetValue(Descendent, v10, 1, String);
  }
  v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccDescProp(v9);
  DirectUI::Element::SetValue(a1, v11, 1, String);
  sub_18006A184(&v13);
  return LocalFree(hMem);
}
