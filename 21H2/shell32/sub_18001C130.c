/*
 * XREFs of sub_18001C130 @ 0x18001C130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall sub_18001C130(DirectUI::Element *a1, _DWORD *a2)
{
  int Int; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  DirectUI::Value *v10; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  DirectUI::Value *v18; // [rsp+20h] [rbp-28h] BYREF

  Int = 0;
  v5 = StrToID(L"BannerTitle");
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  if ( Descendent )
  {
    Value = DirectUI::Element::GetValue(
              Descendent,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
              2,
              0LL);
    v18 = Value;
    Int = DirectUI::Value::GetInt(Value);
    if ( Value )
      DirectUI::Value::Release(Value);
  }
  if ( *((_BYTE *)a1 + 256) )
  {
    v8 = StrToID(L"BannerLogo");
    v9 = DirectUI::Element::FindDescendent(a1, v8);
    if ( v9 )
    {
      v10 = DirectUI::Element::GetValue(
              v9,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
              2,
              0LL);
      v18 = v10;
      Int += DirectUI::Value::GetRect(v10)->left;
      if ( v10 )
        DirectUI::Value::Release(v10);
    }
    LODWORD(v18) = 58;
    Root = DirectUI::Element::GetRoot(a1);
    v12 = sub_18001C308(Root);
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 360LL))(v12);
    sub_180079C90(v13, &v18, 0LL);
    Int += (int)v18;
  }
  *a2 = Int;
  LODWORD(v18) = 132;
  v14 = DirectUI::Element::GetRoot(a1);
  v15 = sub_18001C308(v14);
  v16 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 360LL))(v15);
  sub_180079C90(v16, &v18, 0LL);
  a2[1] = (_DWORD)v18;
  return a2;
}
