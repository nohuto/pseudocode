/*
 * XREFs of ?ShowDialog@StorePopup@@YGJPBGIIIAAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x103AA2CC
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z @ 0x103AA1E0 (-ShowConcurrencyLimitDialog@StorePopup@@YGJPBGAA_N@Z.c)
 *     ?ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z @ 0x103AA48D (-ShowOfflineWarningDialog@StorePopup@@YGJPBG@Z.c)
 *     ?ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z @ 0x103AA55C (-ShowTrialExpiredDialog@StorePopup@@YGJPBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x102C66CB (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Deta_ea_102C66CB.c)
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x102C68DE (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E30 (-SetContent@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QAEJPBG@Z @ 0x102C6E7D (-SetTitle@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x102C6F48 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?CreateWindowsToHostDialog@StorePopup@@YGJPAUHINSTANCE__@@PAPAUHWND__@@@Z @ 0x103A9E28 (-CreateWindowsToHostDialog@StorePopup@@YGJPAUHINSTANCE__@@PAPAUHWND__@@@Z.c)
 */

void *__fastcall StorePopup::ShowDialog(unsigned __int16 *a1, UINT a2, UINT a3, int a4, int *a5)
{
  void *v6; // eax
  void *v7; // edi
  void *v9; // eax
  void *v10; // eax
  int v11; // esi
  void *v12; // eax
  void *v13; // eax
  void *v14; // eax
  enum tagCOWAIT_FLAGS v15; // ecx
  void *v16; // eax
  unsigned int v17; // [esp+0h] [ebp-304h]
  const char *v18; // [esp+4h] [ebp-300h]
  int v19; // [esp+8h] [ebp-2FCh]
  HWND v21; // [esp+10h] [ebp-2F4h] BYREF
  int v22; // [esp+14h] [ebp-2F0h] BYREF
  WCHAR Buffer[256]; // [esp+18h] [ebp-2ECh] BYREF
  WCHAR v24[56]; // [esp+218h] [ebp-ECh] BYREF
  WCHAR v25[58]; // [esp+288h] [ebp-7Ch] BYREF
  int retaddr; // [esp+308h] [ebp+4h]

  v6 = (void *)StorePopup::CreateWindowsToHostDialog((HINSTANCE)&_ImageBase, &v21);
  v7 = v6;
  if ( (int)v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      95,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v6,
      v17,
      v18,
      v19);
    return v7;
  }
  v22 = 1;
  v9 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                 &v21,
                 &v22,
                 a5);
  v7 = v9;
  if ( (int)v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      98,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v9,
      v17,
      v18,
      v19);
    return v7;
  }
  v10 = (void *)CMessageDialogHelper::SetTitle((CMessageDialogHelper *)*a5, a1);
  v7 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      100,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v10,
      v17,
      v18,
      v19);
    return v7;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a2, Buffer, 256) - 1) > 0xFF )
  {
    v11 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      103,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (void *)0x8007007A,
      v17,
      v18,
      v19);
    return (void *)v11;
  }
  v12 = (void *)CMessageDialogHelper::SetContent((CMessageDialogHelper *)*a5, (const unsigned __int16 *)Buffer);
  v7 = v12;
  if ( (int)v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      106,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v12,
      v17,
      v18,
      v19);
    return v7;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v25, 56) - 1) > 0x37 )
  {
    v11 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      109,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (void *)0x8007007A,
      v17,
      v18,
      v19);
    return (void *)v11;
  }
  v13 = (void *)CMessageDialogHelper::AddButton((CMessageDialogHelper *)*a5, 0x3474u, (unsigned __int16 *)v25, 2);
  v7 = v13;
  if ( (int)v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      110,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v13,
      v17,
      v18,
      v19);
    return v7;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, a3, v24, 56) - 1) > 0x37 )
  {
    v11 = -2147024774;
    wil::details::in1diag3::Return_Hr(
      113,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (void *)0x8007007A,
      v17,
      v18,
      v19);
    return (void *)v11;
  }
  v14 = (void *)CMessageDialogHelper::AddButton((CMessageDialogHelper *)*a5, a3, (unsigned __int16 *)v24, 1);
  v7 = v14;
  if ( (int)v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      114,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v14,
      v17,
      v18,
      v19);
    return v7;
  }
  v16 = (void *)CMessageDialogHelper::ShowMessageDialogAndWait((CMessageDialogHelper *)*a5, v15);
  v11 = (int)v16;
  if ( (int)v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      116,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      v16,
      v17,
      v18,
      v19);
    return (void *)v11;
  }
  return 0;
}
