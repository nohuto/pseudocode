/*
 * XREFs of sub_180107028 @ 0x180107028
 * Callers:
 *     sub_180106F20 @ 0x180106F20 (sub_180106F20.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800ED738 @ 0x1800ED738 (sub_1800ED738.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180107028(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 256) )
  {
    *(_DWORD *)(a1 + 368) = 1;
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(a1, &stru_18064A750, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    v7 = a1;
    v8 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v8);
    sub_180034C18((__int64 *)(*(_QWORD *)(a1 + 288) + 40LL));
    sub_1800ED738(a1);
    DirectUI::Element::RemoveLocalValue(
      (DirectUI::Element *)a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
    DirectUI::Element::RemoveLocalValue(
      (DirectUI::Element *)a1,
      (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::LayoutPosProp);
    sub_1800D30DC((__int64)&v7);
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(v4, &stru_18064BAE0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    sub_1800D30DC((__int64)&v7);
  }
  return 0LL;
}
