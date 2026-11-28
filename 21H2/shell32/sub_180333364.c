/*
 * XREFs of sub_180333364 @ 0x180333364
 * Callers:
 *     sub_1803376B0 @ 0x1803376B0 (sub_1803376B0.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180323384 @ 0x180323384 (sub_180323384.c)
 *     sub_18033C198 @ 0x18033C198 (sub_18033C198.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180333364(DirectUI::Element *a1, char a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v6; // rsi
  int v7; // edi
  char v8; // al
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  DirectUI::Value *v16; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrToID(L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  v6 = (DirectUI::Element *)sub_180323384((__int64)Descendent);
  v7 = DirectUI::Element::SetEnabled(v6, 1);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v8 = sub_18033C198();
      v7 = DirectUI::Element::SetSelected(v6, v8);
    }
    v9 = StrToID(L"eltInterruptDoForAllLabel");
    v10 = DirectUI::Element::FindDescendent(v6, v9);
    v16 = 0LL;
    if ( (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v10 + 24LL))(v10, &v16) )
    {
      v13 = v16;
      v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v12, v11);
      DirectUI::Element::SetValue(v6, v14, 1, v13);
    }
    sub_18006A184(&v16);
  }
  return (unsigned int)v7;
}
