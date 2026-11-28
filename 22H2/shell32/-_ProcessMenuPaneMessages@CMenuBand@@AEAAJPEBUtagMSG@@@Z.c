/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1800BF210
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800BF140 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18055C190 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800B90C0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18055CF58 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18055DF88 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18055E338 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(CMenuBand *this, const struct tagMSG *a2)
{
  UINT message; // eax
  int wParam; // eax
  BOOL v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rcx
  void *v10; // [rsp+40h] [rbp-38h] BYREF
  __int16 v11; // [rsp+48h] [rbp-30h] BYREF
  int v12; // [rsp+50h] [rbp-28h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (const struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v10);
    if ( !v10 )
      return 1LL;
    wParam = a2->wParam;
    v7 = LOWORD(a2->lParam) != 0;
    v11 = 3;
    v12 = wParam;
    v8 = v7 | 2u;
    if ( !WORD1(a2->lParam) )
      v8 = v7;
    (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int16 *, _QWORD))(*(_QWORD *)v10 + 32LL))(
      v10,
      &CLSID_MenuBand,
      6LL,
      v8,
      &v11,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else if ( message == g_nMBDragCancel )
  {
    IUnknown_QueryServiceExec(
      ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
      &SID_SMenuBandBottom,
      &CLSID_MenuBand,
      22LL,
      0,
      0LL,
      0LL);
  }
  else
  {
    if ( message == g_nMBOpenChevronMenu )
    {
      v9 = *((_QWORD *)this + 1);
      v12 = a2->wParam;
      v11 = 3;
      IUnknown_Exec(v9, &IID_IDeskBand, 3LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
      return 1LL;
    }
    if ( message != g_nMBFullCancel )
      return 1LL;
    CMenuBand::_SubMenuOnSelect(this, 2u);
    CMenuBand::_CancelMode(this, 1u);
  }
  return 0LL;
}
