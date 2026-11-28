/*
 * XREFs of sub_180329110 @ 0x180329110
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_18032BEE0 @ 0x18032BEE0 (sub_18032BEE0.c)
 *     sub_1803342C4 @ 0x1803342C4 (sub_1803342C4.c)
 *     sub_180530CAC @ 0x180530CAC (sub_180530CAC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180329110(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  DirectUI::Element *Parent; // rsi
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v9; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v10; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 - 56;
  v8 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v8, a2, 6u) )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 8LL))(*(_QWORD *)(a1 + 304));
    Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 96));
    v9 = Parent;
    v10 = 0;
    DirectUI::Element::StartDefer(Parent, &v10);
    if ( DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 96)) )
      sub_1803342C4(v3, 0LL);
    DirectUI::Element::RemoveListener(
      *(DirectUI::Element **)(a1 + 96),
      (struct DirectUI::IElementListener *)((a1 - 8) & ((unsigned __int128)-(__int128)v3 >> 64)));
    DirectUI::Element::Remove(Parent, *(struct DirectUI::Element **)(a1 + 96));
    if ( (qword_180705B40 & 1) != 0 )
    {
      v5 = sub_180530CAC(Parent);
      if ( (qword_180705B40 & 1) != 0 )
        sub_180113314(v6, &stru_180649D80, *(unsigned int *)(a1 + 40), v5);
    }
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 304) + 16LL))(
      *(_QWORD *)(a1 + 304),
      (a1 - 32) & -(__int64)(v3 != 0));
    sub_1800D30DC((__int64)&v9);
  }
  return sub_18032BEE0(v8);
}
