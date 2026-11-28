/*
 * XREFs of sub_1800E7798 @ 0x1800E7798
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_1801D9658 @ 0x1801D9658 (sub_1801D9658.c)
 *     sub_1801F052C @ 0x1801F052C (sub_1801F052C.c)
 *     sub_1801F17BC @ 0x1801F17BC (sub_1801F17BC.c)
 *     sub_180229650 @ 0x180229650 (sub_180229650.c)
 *     sub_180243DA0 @ 0x180243DA0 (sub_180243DA0.c)
 *     sub_180244470 @ 0x180244470 (sub_180244470.c)
 *     AppCompat_RunDLLW @ 0x180246BA0 (AppCompat_RunDLLW.c)
 *     sub_1802A99F4 @ 0x1802A99F4 (sub_1802A99F4.c)
 *     SHBrowseForFolderA @ 0x1802ADC60 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802ADE90 (SHBrowseForFolderW.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     ShellAboutW @ 0x1802EC340 (ShellAboutW.c)
 *     sub_18035A610 @ 0x18035A610 (sub_18035A610.c)
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 *     sub_18039A17C @ 0x18039A17C (sub_18039A17C.c)
 *     sub_18039A514 @ 0x18039A514 (sub_18039A514.c)
 *     sub_1803A74E0 @ 0x1803A74E0 (sub_1803A74E0.c)
 *     sub_1803A7EBC @ 0x1803A7EBC (sub_1803A7EBC.c)
 *     sub_1803A91C4 @ 0x1803A91C4 (sub_1803A91C4.c)
 *     sub_18040BAC0 @ 0x18040BAC0 (sub_18040BAC0.c)
 *     sub_180442430 @ 0x180442430 (sub_180442430.c)
 *     SHShowManageLibraryUI_0 @ 0x180447D68 (SHShowManageLibraryUI_0.c)
 *     sub_18045B62C @ 0x18045B62C (sub_18045B62C.c)
 *     sub_18048E108 @ 0x18048E108 (sub_18048E108.c)
 *     sub_1804AF960 @ 0x1804AF960 (sub_1804AF960.c)
 *     sub_18056486C @ 0x18056486C (sub_18056486C.c)
 * Callees:
 *     sub_180076FBC @ 0x180076FBC (sub_180076FBC.c)
 *     sub_180077000 @ 0x180077000 (sub_180077000.c)
 */

INT_PTR __fastcall sub_1800E7798(
        HINSTANCE hInstance,
        LPCWSTR lpTemplateName,
        HWND hWndParent,
        DLGPROC lpDialogFunc,
        LPARAM dwInitParam)
{
  INT_PTR v9; // rbx
  ULONG_PTR ulCookie[3]; // [rsp+30h] [rbp-18h] BYREF

  ulCookie[0] = 0LL;
  if ( !sub_180077000(ulCookie) )
    return 0LL;
  if ( hActCtx[0] != (HANDLE)-3LL )
    sub_180076FBC();
  v9 = DialogBoxParamW(hInstance, lpTemplateName, hWndParent, lpDialogFunc, dwInitParam);
  if ( ulCookie[0] )
    DeactivateActCtx(0, ulCookie[0]);
  return v9;
}
