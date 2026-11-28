/*
 * XREFs of sub_18042B778 @ 0x18042B778
 * Callers:
 *     sub_18042B570 @ 0x18042B570 (sub_18042B570.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18042B778(__int64 a1)
{
  int v2; // edi
  struct HGADGET__ *DisplayNode; // rax
  _DWORD v5[4]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v6[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v8; // [rsp+48h] [rbp-18h] BYREF

  v5[0] = 0;
  v5[1] = 0;
  v5[2] = *(_DWORD *)(a1 + 216);
  v5[3] = *(_DWORD *)(a1 + 220);
  v2 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(**(_QWORD **)(a1 + 200) + 56LL))(
         *(_QWORD *)(a1 + 200),
         v5,
         v6);
  if ( v2 >= 0 )
  {
    *(_DWORD *)(a1 + 224) = 1;
    v7 = a1;
    v8 = 0;
    DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v8);
    DirectUI::Element::SetWidth((DirectUI::Element *)a1, v6[2] - v6[0]);
    DirectUI::Element::SetHeight((DirectUI::Element *)a1, v6[3] - v6[1]);
    sub_1800D30DC((__int64)&v7);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    InvalidateGadget(DisplayNode);
    *(_DWORD *)(a1 + 224) = 0;
    sub_1800D30DC((__int64)&v7);
  }
  return (unsigned int)v2;
}
