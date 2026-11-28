/*
 * XREFs of ?SetupAndRunPropertySheet@@YGII@Z @ 0x69C6C4DE
 * Callers:
 *     _lambda_2e1195d47a1ef7a1902fc46028998597_::_lambda_invoker_stdcall_ @ 0x69C6B7E0 (_lambda_2e1195d47a1ef7a1902fc46028998597_--_lambda_invoker_stdcall_.c)
 *     _lambda_8e3412e7acac85e01b7a57998f5aa3f9_::_lambda_invoker_stdcall_ @ 0x69C6B7F0 (_lambda_8e3412e7acac85e01b7a57998f5aa3f9_--_lambda_invoker_stdcall_.c)
 *     _lambda_965d61b18136c37ad209b9b685d4c2ab_::_lambda_invoker_stdcall_ @ 0x69C6B800 (_lambda_965d61b18136c37ad209b9b685d4c2ab_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AddPropSheetCLSID@@YGXABU_GUID@@PAU_PROPSHEETHEADERW_V2@@@Z @ 0x69C6B928 (-AddPropSheetCLSID@@YGXABU_GUID@@PAU_PROPSHEETHEADERW_V2@@@Z.c)
 *     ?CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ @ 0x69C6BA02 (-CreateGlobalFolderOptionsStubWindow@@YGPAUHWND__@@XZ.c)
 *     _PropertySheetW@4 @ 0x69CEE70B (_PropertySheetW@4.c)
 */

unsigned int __thiscall SetupAndRunPropertySheet(void *this)
{
  HWND GlobalFolderOptionsStubWindow; // esi
  int v3; // ecx
  size_t v5; // [esp-4h] [ebp-1E4h]
  PROPSHEETHEADERW_V2 v6; // [esp+8h] [ebp-1D8h] BYREF
  char v7; // [esp+3Ch] [ebp-1A4h] BYREF
  _BYTE v8[16]; // [esp+1CCh] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Options_SetupAndRunPropertySheetThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  GlobalFolderOptionsStubWindow = CreateGlobalFolderOptionsStubWindow();
  if ( SHRestrictionLookup(
         1073741857,
         0,
         &dword_69803420,
         &g_rgRestrictionItemValues,
         156,
         &g_lRestrictionsVersionNumber) )
  {
    SHRestrictedMessageBox(GlobalFolderOptionsStubWindow);
  }
  else
  {
    LODWORD(v5) = 48;
    v6.dwSize = 52;
    memset(&v6.dwFlags, 0, v5);
    v6.hInstance = g_hinst;
    v6.dwFlags = 33554688;
    v6.hwndParent = GlobalFolderOptionsStubWindow;
    v6.pszCaption = (LPCWSTR)30272;
    v6.ppsp = (LPCPROPSHEETPAGEW)&v7;
    v6.nStartPage = (UINT)this;
    v6.pfnCallback = (PFNPROPSHEETCALLBACK)lambda_01a2d77fc3fb3e05b268414b5414919e_::_lambda_invoker_stdcall_;
    AddPropSheetCLSID(&CLSID_ShellFldSetExt, (int)&v6);
    AddPropSheetCLSID(&CLSID_FileTypes, (int)&v6);
    PropertySheetW(&v6);
  }
  DestroyWindow(GlobalFolderOptionsStubWindow);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v3,
      (const EVENT_DESCRIPTOR *)ShellTask_Options_SetupAndRunPropertySheetThread_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0;
}
