/*
 * XREFs of sub_1803294E0 @ 0x1803294E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180326448 @ 0x180326448 (sub_180326448.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_18032E850 @ 0x18032E850 (sub_18032E850.c)
 *     sub_180330E04 @ 0x180330E04 (sub_180330E04.c)
 *     sub_1803395F0 @ 0x1803395F0 (sub_1803395F0.c)
 *     sub_180339784 @ 0x180339784 (sub_180339784.c)
 *     sub_180475EB0 @ 0x180475EB0 (sub_180475EB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803294E0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax
  int v8; // eax
  DirectUI::Element *v9; // rbx
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rbp
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v17 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v17, a2, 6u) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180113314(v4, &stru_18064B240, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    v5 = *(DirectUI::Element **)(a1 + 96);
    v6 = StrToID(L"eltInterruptPane");
    Descendent = DirectUI::Element::FindDescendent(v5, v6);
    v8 = DirectUI::Element::Add(Descendent, *(struct DirectUI::Element **)(a1 + 312));
    *(_QWORD *)(a1 + 312) = 0LL;
    if ( v8 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 480) )
      {
        v9 = *(DirectUI::Element **)(a1 + 96);
        v10 = StrToID(L"eltRegularTile");
        v11 = DirectUI::Element::FindDescendent(v9, v10);
        v12 = *(DirectUI::Element **)(a1 + 96);
        v13 = StrToID(L"eltInterruptPane");
        v14 = DirectUI::Element::FindDescendent(v12, v13);
        LOBYTE(v15) = 1;
        if ( (int)sub_180475EB0(v15, v14) >= 0 )
          sub_180475EB0(0LL, v11);
        sub_180330E04(v3);
      }
      if ( (int)sub_1803395F0(v3, 2LL) < 0 )
        sub_18032E850(v3, 0LL);
      sub_180339784(*(_QWORD *)(a1 + 128), 0LL);
      sub_180326448(*(_QWORD *)(a1 + 120));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 40LL))(*(_QWORD *)(a1 + 304));
    }
  }
  return sub_18032BEE0(v17);
}
