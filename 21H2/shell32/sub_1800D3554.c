/*
 * XREFs of sub_1800D3554 @ 0x1800D3554
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 *     sub_18010ABE0 @ 0x18010ABE0 (sub_18010ABE0.c)
 * Callees:
 *     sub_18008125C @ 0x18008125C (sub_18008125C.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     sub_18010A9D0 @ 0x18010A9D0 (sub_18010A9D0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall sub_1800D3554(_QWORD *a1)
{
  int (__fastcall ***v2)(_QWORD, const IID *, _QWORD); // rcx
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v5; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( a1[15] )
  {
    DisableAnimations();
    v5 = (DirectUI::Element *)a1[15];
    v6 = 0;
    DirectUI::Element::StartDefer(v5, &v6);
    sub_1800D36A0(a1[15], sub_1800F02D0, 0LL);
    sub_1800D36A0(a1[15], IUnknown_SetSite, 0LL);
    sub_1800D36A0(a1[15], sub_1800F0260, 0LL);
    v2 = (int (__fastcall ***)(_QWORD, const IID *, _QWORD))a1[16];
    if ( v2 && (**v2)(v2, &stru_18061CBB8, &v4) >= 0 )
    {
      sub_18008125C(v4, 0LL);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v4)[2])(v4);
    }
    if ( a1[18] )
      sub_18010A9D0();
    v3 = a1[13];
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    sub_1800D30DC((__int64)&v5);
    EnableAnimations();
    sub_1800D30DC((__int64)&v5);
  }
}
