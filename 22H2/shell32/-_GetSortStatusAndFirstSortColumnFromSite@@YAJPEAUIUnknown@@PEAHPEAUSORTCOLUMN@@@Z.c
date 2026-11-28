/*
 * XREFs of ?_GetSortStatusAndFirstSortColumnFromSite@@YAJPEAUIUnknown@@PEAHPEAUSORTCOLUMN@@@Z @ 0x180320E2C
 * Callers:
 *     ?GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180320040 (-GetState@CSelectSortByColumnCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1803200D0 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetSortStatusAndFirstSortColumnFromSite(struct IUnknown *a1, int *a2, struct SORTCOLUMN *a3)
{
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  a3->propkey.fmtid = 0LL;
  *(_QWORD *)&a3->propkey.pid = 0LL;
  ppvOut = 0LL;
  v5 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_69829f76_b143_4d75_af35_9eace694d683, &ppvOut);
  if ( v5 >= 0 )
  {
    *a2 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 56LL))(ppvOut);
    v5 = (*(__int64 (__fastcall **)(void *, struct SORTCOLUMN *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, a3);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
