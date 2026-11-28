/*
 * XREFs of sub_18032D710 @ 0x18032D710
 * Callers:
 *     sub_180326200 @ 0x180326200 (sub_180326200.c)
 * Callees:
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180323284 @ 0x180323284 (sub_180323284.c)
 *     sub_180323594 @ 0x180323594 (sub_180323594.c)
 *     sub_180324148 @ 0x180324148 (sub_180324148.c)
 *     sub_18032BEB0 @ 0x18032BEB0 (sub_18032BEB0.c)
 *     sub_18032BF10 @ 0x18032BF10 (sub_18032BF10.c)
 *     sub_18032C8EC @ 0x18032C8EC (sub_18032C8EC.c)
 *     sub_18032D168 @ 0x18032D168 (sub_18032D168.c)
 *     sub_180330720 @ 0x180330720 (sub_180330720.c)
 *     sub_180335820 @ 0x180335820 (sub_180335820.c)
 *     sub_180337650 @ 0x180337650 (sub_180337650.c)
 */

// Hidden C++ exception states: #wind=8
int __fastcall sub_18032D710(__int64 a1)
{
  char v2; // si
  char v3; // r15
  DirectUI::Element *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // r12
  DirectUI::Element *v7; // rax
  ULONGLONG TickCount64; // rax
  __int64 v9; // rcx
  ULONGLONG v10; // r14
  __int64 v11; // r8
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // rbx
  __int64 v15; // r12
  _QWORD *v16; // rcx
  DirectUI::BaseScrollViewer *v18; // [rsp+28h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-48h]
  __int64 v21; // [rsp+40h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-38h]
  DirectUI::Element *v23; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v24; // [rsp+58h] [rbp-28h] BYREF
  DirectUI::Element *v25; // [rsp+60h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-18h] BYREF

  _InterlockedAdd((volatile signed __int32 *)(a1 + 136), 1u);
  v2 = 0;
  v3 = 0;
  *(_BYTE *)(a1 + 312) = 0;
  v4 = *(DirectUI::Element **)(a1 + 232);
  v5 = StrToID(L"eltScroll");
  Descendent = DirectUI::Element::FindDescendent(v4, v5);
  v7 = (DirectUI::Element *)sub_180323594((__int64)Descendent);
  sub_180324148(&v18, v7);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( (int)sub_180323284((_QWORD *)(a1 + 144), &v19) >= 0 )
  {
    TickCount64 = GetTickCount64();
    v10 = TickCount64;
    if ( *(_QWORD *)(a1 + 320) && (v11 = (unsigned int)(TickCount64 - *(_DWORD *)(a1 + 320)), (unsigned int)v11 <= 8) )
    {
      if ( (qword_180705B40 & 1) != 0 )
        sub_180224E74(v9, &stru_1806275B8, v11);
      v3 = 1;
    }
    else
    {
      v12 = *(DirectUI::Element **)(a1 + 232);
      v13 = StrToID(L"eltFooterArea");
      v25 = DirectUI::Element::FindDescendent(v12, v13);
      v26 = 0;
      DirectUI::Element::StartDefer(v25, &v26);
      v23 = Descendent;
      v24 = 0;
      DirectUI::Element::StartDefer(Descendent, &v24);
      v14 = 0LL;
      if ( v20 )
      {
        v15 = v19;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, ULONGLONG))(**(_QWORD **)(v15 + 8 * v14) + 264LL))(
                 *(_QWORD *)(v15 + 8 * v14),
                 v10) >= 0 )
            v2 = 1;
          ++v14;
        }
        while ( v14 < v20 );
        v3 = 0;
      }
      sub_1800D30DC((__int64)&v23);
      sub_1800D30DC((__int64)&v25);
      if ( v2 )
        sub_180330720(a1);
    }
  }
  *(_BYTE *)(a1 + 312) = 1;
  if ( v2 )
    sub_180335820(a1);
  sub_18032D168(&v18);
  if ( !v3 )
  {
    if ( v2 )
    {
      *(_QWORD *)(a1 + 320) = GetTickCount64();
      sub_180337650(a1, *(_QWORD *)(a1 + 336));
    }
    else
    {
      *(_QWORD *)(a1 + 320) = 0LL;
      sub_180337650(a1, *(_QWORD *)(a1 + 336));
      *(_QWORD *)(a1 + 336) = 0LL;
      v16 = *(_QWORD **)(a1 + 328);
      if ( v16 )
        sub_18032C8EC(v16);
    }
  }
  sub_18032BEB0(a1 + 48);
  sub_18032BF10((__int64)&v19);
  return sub_18032D168(&v18);
}
