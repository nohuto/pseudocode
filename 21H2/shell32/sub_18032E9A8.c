/*
 * XREFs of sub_18032E9A8 @ 0x18032E9A8
 * Callers:
 *     sub_1803285C0 @ 0x1803285C0 (sub_1803285C0.c)
 *     sub_180330D98 @ 0x180330D98 (sub_180330D98.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803342C4 @ 0x1803342C4 (sub_1803342C4.c)
 *     sub_180530CAC @ 0x180530CAC (sub_180530CAC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032E9A8(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // edi
  bool v6; // zf
  DirectUI::Element *Parent; // rax
  __int64 v8; // rcx
  DirectUI::Element *v9; // rsi
  char v10; // al
  DirectUI::Element *v12; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 360) + 8LL))(*(_QWORD *)(a1 + 360));
  v5 = 0;
  if ( a2 )
    v6 = *(_BYTE *)(a2 + 17) == 0;
  else
    v6 = !DirectUI::Element::GetKeyWithin(*(DirectUI::Element **)(a1 + 152));
  if ( !v6 )
  {
    LOBYTE(v4) = 1;
    sub_1803342C4(a1, v4);
  }
  DirectUI::Element::RemoveListener(
    *(DirectUI::Element **)(a1 + 152),
    (struct DirectUI::IElementListener *)((a1 + 48) & ((unsigned __int128)-(__int128)a1 >> 64)));
  Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 152));
  v9 = Parent;
  if ( Parent )
  {
    v12 = Parent;
    v13 = 0;
    DirectUI::Element::StartDefer(Parent, &v13);
    DirectUI::Element::Remove(v9, *(struct DirectUI::Element **)(a1 + 152));
    sub_1800D30DC((__int64)&v12);
  }
  v10 = qword_180705B40;
  if ( (qword_180705B40 & 1) != 0 )
  {
    if ( v9 )
    {
      v5 = sub_180530CAC(v9);
      v10 = qword_180705B40;
    }
    if ( (v10 & 1) != 0 )
      sub_180113314(v8, &stru_180649D80, *(unsigned int *)(a1 + 96), v5);
  }
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**(_QWORD **)(a1 + 360) + 16LL))(
           *(_QWORD *)(a1 + 360),
           (a1 + 24) & -(__int64)(a1 != 0));
}
