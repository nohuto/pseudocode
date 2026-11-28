/*
 * XREFs of sub_180021150 @ 0x180021150
 * Callers:
 *     sub_180018160 @ 0x180018160 (sub_180018160.c)
 *     sub_180020FA0 @ 0x180020FA0 (sub_180020FA0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800210F8 @ 0x1800210F8 (sub_1800210F8.c)
 *     sub_180021374 @ 0x180021374 (sub_180021374.c)
 *     sub_1800213E4 @ 0x1800213E4 (sub_1800213E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180021150(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rbx
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rbx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rbx
  int v11; // ebx
  int v12; // eax
  void *ppvOut; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v14[8]; // [rsp+38h] [rbp-28h] BYREF

  v2 = StrToID(L"PreviewContainer");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  sub_180021374(a1 + 272);
  v4 = 1;
  DirectUI::Element::SetLayoutPos(Descendent, 2 * (*(_DWORD *)(a1 + 296) & 1) - 3);
  v5 = StrToID(L"PreviewContainer");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  sub_180021374(a1 + 272);
  DirectUI::Element::SetVisible(v6, *(_BYTE *)(a1 + 296) & 1);
  v7 = StrToID(L"ReadingPane");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
  sub_180021374(a1 + 304);
  DirectUI::Element::SetLayoutPos(v8, 2 * (*(_DWORD *)(a1 + 328) & 1) - 3);
  v9 = StrToID(L"ReadingPane");
  v10 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
  sub_180021374(a1 + 304);
  DirectUI::Element::SetVisible(v10, *(_BYTE *)(a1 + 328) & 1);
  v11 = *(_DWORD *)(a1 + 252);
  sub_1800210F8(a1);
  v12 = *(_DWORD *)(a1 + 252);
  if ( v11 != v12 )
  {
    v14[3] = 0;
    v14[7] = 0;
    v14[0] = 16;
    v14[2] = v11;
    v14[1] = 1;
    v14[4] = 16;
    v14[6] = v12;
    v14[5] = 1;
    WinSqmAddToStreamEx(0LL, 7974LL, 2LL, v14, 0);
  }
  sub_180021374(a1 + 272);
  if ( (*(_BYTE *)(a1 + 296) & 1) == 0 )
  {
    sub_180021374(a1 + 304);
    if ( (*(_BYTE *)(a1 + 328) & 1) == 0 )
      v4 = 0;
  }
  sub_1800213E4(a1, v4);
  ppvOut = 0LL;
  if ( IUnknown_QueryService(*(IUnknown **)(a1 + 216), &stru_18061E2F8, &stru_18061CB18, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 24LL))(ppvOut, 2LL);
  sub_1800056F0((__int64 *)&ppvOut);
}
