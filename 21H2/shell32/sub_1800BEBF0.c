/*
 * XREFs of sub_1800BEBF0 @ 0x1800BEBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     sub_1800664CC @ 0x1800664CC (sub_1800664CC.c)
 *     sub_1800665BC @ 0x1800665BC (sub_1800665BC.c)
 *     sub_180079470 @ 0x180079470 (sub_180079470.c)
 *     sub_180079C90 @ 0x180079C90 (sub_180079C90.c)
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 *     sub_180107F14 @ 0x180107F14 (sub_180107F14.c)
 *     sub_18010FC98 @ 0x18010FC98 (sub_18010FC98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800BEBF0(__int64 a1, IUnknown *a2)
{
  IUnknown **v4; // r15
  HWND HWND; // rbx
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  __int64 v8; // rsi
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v11; // r12
  __int64 v12; // rax
  struct DirectUI::Element *v13; // rsi
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  struct DirectUI::Element *v16; // r14
  __int64 v18; // rax
  DirectUI::HWNDHost *v19; // rcx
  unsigned int v20; // [rsp+20h] [rbp-48h] BYREF
  __int64 v21; // [rsp+28h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  sub_1800664CC(a1 - 208);
  sub_180034C18((__int64 *)(a1 + 40));
  v4 = (IUnknown **)(a1 + 48);
  sub_180034C18((__int64 *)(a1 + 48));
  HWND = 0LL;
  if ( a2 )
  {
    IUnknown_QueryService(a2, &stru_18061FB98, &stru_180620988, (void **)(a1 + 40));
    if ( PSCreateMemoryPropertyStore(&stru_180620988, (void **)(a1 + 48)) >= 0
      && (int)sub_180079470((IUnknown **)(a1 - 208), 2u, 0, &v21) >= 0 )
    {
      sub_180107F14(v21, *v4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
  }
  v6 = StrToID(L"ProperTreeHeaderExpand");
  *(_QWORD *)(a1 + 72) = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v6);
  v7 = StrToID(L"ProperTreeHeaderCollapse");
  *(_QWORD *)(a1 + 80) = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v7);
  v8 = 0LL;
  v9 = StrToID(L"ProperTreeHost");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v9);
  v11 = Descendent;
  if ( Descendent )
  {
    v12 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL))(v12, qword_180705820) )
      v8 = (__int64)v11;
  }
  *(_QWORD *)(a1 + 96) = v8;
  if ( v8 )
  {
    sub_1800665BC(v8, *v4);
    sub_1800D7800(*(_QWORD *)(a1 + 96) + 320LL, a2);
  }
  v13 = 0LL;
  v14 = StrToID(L"ProperTreeExpandoSizer");
  v15 = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 208), v14);
  v16 = v15;
  if ( v15 )
  {
    v18 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v15 + 280LL))(v15);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 80LL))(v18, qword_180705A38) )
      v13 = v16;
  }
  *(_QWORD *)(a1 + 88) = v13;
  if ( v13 && IUnknown_QueryService(a2, &SID_SCommDlgBrowser, &stru_180621C40, &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v21);
    if ( (v21 & 2) != 0 )
    {
      v19 = *(DirectUI::HWNDHost **)(a1 + 96);
      if ( v19 )
        HWND = DirectUI::HWNDHost::GetHWND(v19);
      v20 = 76;
      sub_180079C90((__int64)HWND, (int *)&v20, 0LL);
      sub_18010FC98(*(_QWORD *)(a1 + 88), v20);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
