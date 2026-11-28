/*
 * XREFs of sub_1803F85D4 @ 0x1803F85D4
 * Callers:
 *     sub_1803F4B50 @ 0x1803F4B50 (sub_1803F4B50.c)
 *     sub_1803F60B8 @ 0x1803F60B8 (sub_1803F60B8.c)
 *     sub_1803F8B74 @ 0x1803F8B74 (sub_1803F8B74.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803F69E8 @ 0x1803F69E8 (sub_1803F69E8.c)
 *     sub_1803F836C @ 0x1803F836C (sub_1803F836C.c)
 *     sub_1805409D8 @ 0x1805409D8 (sub_1805409D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803F85D4(__int64 a1, int a2, int a3)
{
  int v6; // esi
  int v7; // ebp
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  float v18; // xmm1_4
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // rax
  unsigned __int16 v21; // ax
  DirectUI::Element *v22; // rax
  float v23; // xmm1_4
  int v24; // ecx
  HWND v25; // rcx
  __int64 v27; // [rsp+50h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+58h] [rbp-30h] BYREF

  v6 = 0;
  v7 = sub_1803F836C(a1, *(_DWORD *)(*(_QWORD *)(a1 + 256) + 172LL));
  v27 = a1;
  v28 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v28);
  v8 = StrToID(L"ExpandButtonArea");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v8);
  DirectUI::Element::SetLayoutPos(Descendent, a2 != 0 ? 0xFFFFFFFD : 0);
  v10 = StrToID(L"CollapseButtonArea");
  v11 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
  DirectUI::Element::SetLayoutPos(v11, a2 == 0 ? 0xFFFFFFFD : 0);
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 344), a2 == 0);
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 352), a2 != 0);
  if ( a2 )
    v12 = *(_QWORD *)(a1 + 344);
  else
    v12 = *(_QWORD *)(a1 + 352);
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 272LL))(v12) )
  {
    if ( a2 )
      v13 = *(_QWORD *)(a1 + 352);
    else
      v13 = *(_QWORD *)(a1 + 344);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 168LL))(v13);
  }
  if ( a2 )
  {
    v14 = StrToID(L"SummaryProgress");
    v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v14);
    DirectUI::Element::SetAlpha(v15, 0);
    v16 = StrToID(L"SummaryProgress");
    v17 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v16);
    DirectUI::Element::SetHeight(v17, 0);
    *(float *)(a1 + 464) = (float)*(int *)(a1 + 448);
    v18 = (float)*(int *)(a1 + 452);
    *(float *)(a1 + 468) = v18;
    if ( v7 )
      *(float *)(a1 + 468) = v18 - (float)*(int *)(a1 + 444);
  }
  else
  {
    v19 = StrToID(L"ExpandedProgress");
    v20 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v19);
    DirectUI::Element::SetAlpha(v20, 0);
    v21 = StrToID(L"ExpandedProgress");
    v22 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v21);
    DirectUI::Element::SetHeight(v22, 0);
    v23 = (float)*(int *)(a1 + 452);
    *(float *)(a1 + 464) = v23;
    *(float *)(a1 + 468) = (float)*(int *)(a1 + 448);
    if ( v7 )
      *(float *)(a1 + 464) = v23 - (float)*(int *)(a1 + 444);
  }
  if ( !*(_DWORD *)(a1 + 396) )
    v6 = sub_1803F69E8((DirectUI::Element *)a1, a2);
  v24 = *(_DWORD *)(a1 + 380);
  if ( v6 >= 0 )
    *(_DWORD *)(a1 + 380) = a2;
  if ( a3 && v24 != a2 )
  {
    v25 = *(HWND *)(a1 + 280);
    if ( *(_DWORD *)(a1 + 396) )
      v6 = sub_1805409D8(v25);
    else
      SetWindowPos(v25, 0LL, 0, 0, *(_DWORD *)(a1 + 456), (int)*(float *)(a1 + 468), 0x16u);
  }
  sub_1800D30DC((__int64)&v27);
  return (unsigned int)v6;
}
