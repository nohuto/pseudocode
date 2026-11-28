/*
 * XREFs of sub_18001A280 @ 0x18001A280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C308 @ 0x18001C308 (sub_18001C308.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800DAA78 @ 0x1800DAA78 (sub_1800DAA78.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18059DE00 @ 0x18059DE00 (sub_18059DE00.c)
 *     sub_18059E49C @ 0x18059E49C (sub_18059E49C.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_18001A280(
        DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        unsigned int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  LONG right; // r15d
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Value *Value; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v14; // rbx
  struct DirectUI::Element *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // bl
  unsigned __int16 v20; // ax
  DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  int v24; // eax
  int v25; // [rsp+30h] [rbp-38h] BYREF
  DirectUI::Value *v26; // [rsp+38h] [rbp-30h] BYREF
  struct DirectUI::Value *v27; // [rsp+40h] [rbp-28h] BYREF
  DirectUI::Element *v28; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]

  if ( (unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::ExtentProp) )
  {
    right = 0;
    v10 = StrToID(L"BannerDescription");
    Descendent = DirectUI::Element::FindDescendent(a1, v10);
    if ( Descendent )
    {
      Value = DirectUI::Element::GetValue(
                Descendent,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::PaddingProp,
                2,
                0LL);
      v26 = Value;
      right = DirectUI::Value::GetRect(Value)->right;
      if ( Value )
        DirectUI::Value::Release(Value);
    }
    (*(void (__fastcall **)(DirectUI::Element *, DirectUI::Element **))(*(_QWORD *)a1 + 384LL))(a1, &v28);
    Root = DirectUI::Element::GetRoot(a1);
    v14 = sub_18001C308(Root);
    LODWORD(v26) = 146;
    v15 = DirectUI::Element::GetRoot(a1);
    v16 = sub_18001C308(v15);
    v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 360LL))(v16);
    sub_180079C90(v17, &v26, 0LL);
    v25 = 24;
    v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 360LL))(v14);
    sub_180079C90(v18, &v25, 0LL);
    LODWORD(v14) = (_DWORD)v28 + (_DWORD)v26 + v25 - right;
    v27 = 0LL;
    v19 = DirectUI::Element::GetExtent(a1, &v27)->cx >= (int)v14;
    v20 = StrToID(L"BannerBackground");
    v21 = DirectUI::Element::FindDescendent(a1, v20);
    if ( v21 )
      DirectUI::Element::SetVisible(v21, v19);
    if ( v27 )
      DirectUI::Value::Release(v27);
  }
  else if ( (unsigned __int8)sub_1800DAA78(a2, a3, DirectUI::Element::ScaleFactorProp) )
  {
    v28 = a1;
    v29 = 0;
    DirectUI::Element::StartDefer(a1, &v29);
    sub_18059E49C(a1);
    v22 = StrToID(L"BannerDescription");
    v23 = DirectUI::Element::FindDescendent(a1, v22);
    if ( v23 )
    {
      v24 = sub_18059DE00(a1, v23);
      if ( v24 < 0 )
        sub_180121B74(retaddr, 64LL, "shell\\shell32\\banners\\bannerv1.cpp", (unsigned int)v24);
    }
    sub_1800D30DC(&v28);
  }
  DirectUI::Button::OnPropertyChanged(a1, a2, a3, a4, a5);
}
