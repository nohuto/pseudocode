/*
 * XREFs of ?AddAutoNavigatedTravelEntry@@YAXPEAUIUnknown@@@Z @ 0x180531678
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18021E1B4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800E1E48 (--1-$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@Q.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1805319C8 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

void __fastcall AddAutoNavigatedTravelEntry(struct IUnknown *a1)
{
  void *ppvOut; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v3; // [rsp+38h] [rbp-C8h] BYREF
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  void *v5; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v6[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR value[264]; // [rsp+60h] [rbp-A0h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
         &ppvOut) >= 0 )
  {
    v3 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &v3) >= 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(a1, 0LL) )
      {
LABEL_7:
        v6[0] = 0LL;
        if ( (*(int (__fastcall **)(__int64, void *, _QWORD, __int64 *))(*(_QWORD *)v3 + 56LL))(v3, ppvOut, 0LL, v6) >= 0 )
        {
          propBag = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, IPropertyBag **))v6[0])(
                 v6[0],
                 &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                 &propBag) >= 0 )
          {
            PSPropertyBag_WriteBOOL(propBag, L"AutoNavigated", 1);
            v5 = 0LL;
            if ( IUnknown_QueryService(a1, &IID_IFolderView, &GUID_9a7a94f5_fbf1_49a8_b0d9_44667635fe97, &v5) >= 0
              && (*(int (__fastcall **)(void *, WCHAR *, __int64))(*(_QWORD *)v5 + 40LL))(v5, value, 260LL) >= 0 )
            {
              PSPropertyBag_WriteStr(propBag, L"Wordwheel", value);
            }
            wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&v5);
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&propBag);
        }
        IUnknown_Exec(ppvOut, &CGID_Explorer, 94LL);
        wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(v6);
        goto LABEL_15;
      }
      if ( (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v3 + 32LL))(v3, ppvOut, 0LL) >= 0
        && (*(int (__fastcall **)(__int64, void *, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, ppvOut, 0LL) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 88LL))(ppvOut);
        goto LABEL_7;
      }
    }
LABEL_15:
    wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>(&v3);
  }
  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>((__int64 *)&ppvOut);
}
