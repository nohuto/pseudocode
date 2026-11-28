/*
 * XREFs of _anonymous_namespace_::s_ExecuteUriScheme @ 0x18013C0F4
 * Callers:
 *     _anonymous_namespace_::ShellExecuteCallTelephone @ 0x18013B730 (_anonymous_namespace_--ShellExecuteCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18013C208 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013E0C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1803FCFF0 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803FD098 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803FD0F8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1803FD778 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 __fastcall anonymous_namespace_::s_ExecuteUriScheme(unsigned __int16 *a1, IShellItem *a2, IUnknown *a3)
{
  HRESULT Window; // ebx
  void (__fastcall ***v6)(_QWORD, GUID *, _BYTE *); // rbx
  void (__fastcall ***v8)(_QWORD, GUID *, _BYTE *); // [rsp+20h] [rbp-E0h] BYREF
  HWND v9; // [rsp+28h] [rbp-D8h] BYREF
  HWND phwnd; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v11[176]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[48]; // [rsp+F0h] [rbp-10h] BYREF

  CExecuteItem::CExecuteItem((CExecuteItem *)v11, a2);
  Window = IUnknown_GetWindow(a3, &phwnd);
  if ( Window >= 0 )
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    if ( (int)anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(a1) >= 0 )
    {
      v6 = v8;
      SafeRelease<IShellItemArray>(v12);
      if ( v6 )
        (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, v12);
    }
    Window = IUnknown_GetWindow(a3, &v9);
    if ( Window >= 0 )
    {
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)v11, v9);
      Window = CExecuteItem::Execute((CExecuteItem *)v11);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  CExecuteItem::~CExecuteItem((CExecuteItem *)v11);
  return (unsigned int)Window;
}
