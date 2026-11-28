/*
 * XREFs of sub_18005BEE0 @ 0x18005BEE0
 * Callers:
 *     sub_18005BD10 @ 0x18005BD10 (sub_18005BD10.c)
 * Callees:
 *     sub_18005BF68 @ 0x18005BF68 (sub_18005BF68.c)
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_18005BEE0(__int64 a1, int a2)
{
  __int64 v4; // rdx
  unsigned int v5; // esi
  __int64 v6; // rcx
  DirectUI::Element *v7; // rcx
  __int64 v8; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+50h] [rbp-28h]
  char v11; // [rsp+54h] [rbp-24h]
  int v12; // [rsp+58h] [rbp-20h] BYREF

  if ( a2 )
  {
    v5 = 3;
    if ( a2 == 3 )
    {
      v6 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v12);
      v9[0] = 0LL;
      v9[1] = v6;
      v7 = *(DirectUI::Element **)(a1 + 144);
      v11 = 1;
      v10 = 9;
      DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v9, 1, 0);
    }
    else
    {
      DirectUI::NavReference::Init((DirectUI::NavReference *)v9, *(struct DirectUI::Element **)(a1 + 120), 0LL);
      if ( a2 != 1 )
        v5 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *, int))(**(_QWORD **)(a1 + 120) + 152LL))(
             *(_QWORD *)(a1 + 120),
             0LL,
             v5,
             v9,
             1);
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
    }
  }
  else
  {
    v12 = 0;
    sub_1800D36A0(*(_QWORD *)(a1 + 120), sub_18005B7E0, &v12);
    if ( !v12 )
    {
      v4 = *(_QWORD *)(a1 + 144);
      if ( !v4 )
        v4 = *(_QWORD *)(a1 + 120);
      sub_18005BF68(a1, v4);
    }
  }
}
