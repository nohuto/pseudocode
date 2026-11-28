/*
 * XREFs of ?_OnNotify@CTransferConfirmation@@AEAA_JPEBUtagNMHDR@@@Z @ 0x1804100E0
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18040D290 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801215C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_abc71f0c1dca858aba05dc6a23702ac1___ @ 0x18012CEE0 (Windows--Internal--ComTaskPool--QueueTask__lambda_abc71f0c1dca858aba05dc6a23702ac1___.c)
 *     _lambda_abc71f0c1dca858aba05dc6a23702ac1_::__lambda_abc71f0c1dca858aba05dc6a23702ac1_ @ 0x18012CF94 (_lambda_abc71f0c1dca858aba05dc6a23702ac1_--__lambda_abc71f0c1dca858aba05dc6a23702ac1_.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z @ 0x180409304 (--$CloudDeleteFileDialogLinkClicked@PEAG@CloudFilesTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18040F5F8 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTransferConfirmation::_OnNotify(CTransferConfirmation *this, const struct tagNMHDR *a2)
{
  const char *v4; // r9
  const char *v5; // r9
  void *v6; // rbx
  int v7; // ebx
  LPVOID ppv[2]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a2->idFrom == 16992 && ((a2->code + 4) & 0xFFFFFFFD) == 0 )
  {
    if ( *((_QWORD *)this + 52) )
    {
      ppv[0] = *((LPVOID *)this + 52);
      CloudFilesTelemetry::CloudDeleteFileDialogLinkClicked<unsigned short *>((__int64 *)ppv);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        ppv,
        (char *)&a2[5].code,
        0xFFFFFFFFFFFFFFFFuLL,
        v4);
      v6 = ppv[0];
      if ( ppv[0] )
      {
        ppv[0] = a2->hwndFrom;
        ppv[1] = v6;
        v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_abc71f0c1dca858aba05dc6a23702ac1___(
               (__int64)retaddr,
               ppv);
        lambda_abc71f0c1dca858aba05dc6a23702ac1_::__lambda_abc71f0c1dca858aba05dc6a23702ac1_((__int64)ppv);
        if ( v7 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1929LL,
            (__int64)"shell\\shell32\\confirmationui.cpp",
            (const char *)(unsigned int)v7);
      }
      else
      {
        wil::details::in1diag3::_Log_NullAlloc(retaddr, 1914LL, (__int64)"shell\\shell32\\confirmationui.cpp", v5);
      }
    }
    else
    {
      ppv[0] = 0LL;
      if ( CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x17u, &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1, ppv) >= 0 )
        (*(void (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
          ppv[0],
          L"Microsoft.ProgramsAndFeatures",
          0LL,
          0LL);
      EndDialog(*((HWND *)this + 2), 7LL);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
    }
  }
  return 0LL;
}
