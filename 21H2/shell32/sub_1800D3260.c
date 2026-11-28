/*
 * XREFs of sub_1800D3260 @ 0x1800D3260
 * Callers:
 *     sub_1800D2A70 @ 0x1800D2A70 (sub_1800D2A70.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_180065F00 @ 0x180065F00 (sub_180065F00.c)
 *     sub_18008125C @ 0x18008125C (sub_18008125C.c)
 *     sub_1800D2944 @ 0x1800D2944 (sub_1800D2944.c)
 *     sub_1800D29C8 @ 0x1800D29C8 (sub_1800D29C8.c)
 *     sub_1800D30DC @ 0x1800D30DC (sub_1800D30DC.c)
 *     sub_1800D36A0 @ 0x1800D36A0 (sub_1800D36A0.c)
 *     sub_1800D414C @ 0x1800D414C (sub_1800D414C.c)
 *     sub_1800DC3E4 @ 0x1800DC3E4 (sub_1800DC3E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800D3260(__int64 a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  int v8; // r15d
  DirectUI::Element **v9; // rdi
  __int64 (__fastcall ***v10)(_QWORD, void *, __int64 *); // rcx
  DirectUI::Element *v11; // rsi
  DirectUI::Element *v12; // rcx
  __int64 (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v17; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v17 = *(DirectUI::Element **)(a1 + 104);
  v18 = 0;
  DirectUI::Element::StartDefer(v17, &v18);
  v8 = 0;
  v9 = (DirectUI::Element **)(a1 + 128);
  if ( *(_QWORD *)(a1 + 128) && *(IUnknown **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_22;
  if ( *(IUnknown **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, _QWORD))a2->lpVtbl->QueryInterface)(
           a2,
           &stru_1806221F8,
           &v15) < 0 )
    {
      if ( IUnknown_QueryService(a2, &SID_DefView, &iid, &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_9;
      }
      v10 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))ppvOut;
    }
    else
    {
      if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), void **))(*v15)[3])(v15, &ppvOut) >= 0
        && ((unsigned __int8)ppvOut & 1) == 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
      }
      v10 = v15;
    }
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v10)[2])(v10);
LABEL_9:
    sub_1800D36A0(*(_QWORD *)(a1 + 104), sub_1800F02D0, 0LL);
  }
  sub_1800D2944(a1 - 16);
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set((IUnknown **)(a1 + 112), a2);
  sub_1800D29C8(a1 - 16);
  sub_1800D414C(a1 - 16);
  if ( !*(_DWORD *)(a1 + 276) || *(_DWORD *)(a1 + 288) && *v9 || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 304), a4);
  }
  else
  {
    sub_1800D36A0(*(_QWORD *)(a1 + 104), IUnknown_SetSite, 0LL);
    IUnknown_Set((IUnknown **)(a1 - 16 + 8), a4);
    sub_180034C18((__int64 *)(a1 + 304));
    sub_1800D36A0(*(_QWORD *)(a1 + 104), IUnknown_SetSite, (a1 + 8) & -(__int64)(a1 != 16));
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    v11 = sub_180065F00(a1 - 16);
    if ( v11 )
    {
      v12 = *v9;
      if ( *v9 )
      {
        DirectUI::Element::Destroy(v12, 1);
        *v9 = 0LL;
      }
      v8 = sub_1800DC3E4((_DWORD)v12, (_DWORD)a3, (_DWORD)v11, 0, a1 + 128);
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v9, 4);
        DirectUI::Element::SetID(*v9, L"listview");
        v8 = DirectUI::Element::Add(v11, *v9);
      }
      if ( (***(int (__fastcall ****)(_QWORD, const IID *, _QWORD))(a1 + 112))(
             *(_QWORD *)(a1 + 112),
             &stru_18061CBB8,
             &v15) >= 0 )
      {
        sub_18008125C(v15, (__int64)v11);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *)))(*v15)[2])(v15);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_22:
  sub_1800D30DC((__int64)&v17);
  EnableAnimations();
  sub_1800D30DC((__int64)&v17);
  return (unsigned int)v8;
}
