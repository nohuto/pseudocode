/*
 * XREFs of sub_1803342C4 @ 0x1803342C4
 * Callers:
 *     sub_180329110 @ 0x180329110 (sub_180329110.c)
 *     sub_18032E9A8 @ 0x18032E9A8 (sub_18032E9A8.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805828AC @ 0x1805828AC (sub_1805828AC.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1803342C4(__int64 a1, char a2)
{
  DirectUI::Element *v4; // rsi
  struct DirectUI::Layout *Layout; // rbx
  struct DirectUI::Element *ImmediateChild; // r14
  DirectUI::Element *v7; // rcx
  struct DirectUI::Value *v8; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v9[24]; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v10[8]; // [rsp+60h] [rbp-48h] BYREF
  void *v11; // [rsp+68h] [rbp-40h]
  char v12; // [rsp+80h] [rbp-28h]

  DirectUI::NavReference::Init((DirectUI::NavReference *)v9, *(struct DirectUI::Element **)(a1 + 152), 0LL);
  v8 = 0LL;
  v4 = (DirectUI::Element *)sub_1805828AC(*(_QWORD *)(a1 + 152), qword_180706F58);
  Layout = DirectUI::Element::GetLayout(v4, &v8);
  if ( Layout )
  {
    ImmediateChild = DirectUI::Element::GetImmediateChild(v4, *(struct DirectUI::Element **)(a1 + 152));
    v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                Layout,
                                v4,
                                ImmediateChild,
                                14LL,
                                v9,
                                0);
    if ( v7
      || (DirectUI::NavReference::Init((DirectUI::NavReference *)v9, *(struct DirectUI::Element **)(a1 + 152), 0LL),
          (v7 = (DirectUI::Element *)(*(__int64 (__fastcall **)(struct DirectUI::Layout *, DirectUI::Element *, struct DirectUI::Element *, __int64, _BYTE *, _DWORD))(*(_QWORD *)Layout + 56LL))(
                                       Layout,
                                       v4,
                                       ImmediateChild,
                                       12LL,
                                       v9,
                                       0)) != 0LL) )
    {
      v11 = off_1806FF3E0;
      v12 = a2;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v10, 1, 0);
    }
  }
  sub_18006A184(&v8);
}
