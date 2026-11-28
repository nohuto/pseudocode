/*
 * XREFs of ?_CreatePropPageFromInfo@@YGPAU_PSP@@PBUCDBURN_WIZPAGE@@J@Z @ 0x69A2D888
 * Callers:
 *     ?AddPages@CBurnAudioCDExtension@@UAGJPAPAU_PSP@@IPAI@Z @ 0x69A281A0 (-AddPages@CBurnAudioCDExtension@@UAGJPAPAU_PSP@@IPAI@Z.c)
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _CreatePropertySheetPageW@4 @ 0x69CEE15A (_CreatePropertySheetPageW@4.c)
 */

HPROPSHEETPAGE __fastcall _CreatePropPageFromInfo(unsigned __int16 *a1, unsigned int a2)
{
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [esp+4h] [ebp-3Ch] BYREF

  constPropSheetPagePointer.dwSize = 56;
  constPropSheetPagePointer.hIcon = 0;
  constPropSheetPagePointer.pszTitle = 0;
  constPropSheetPagePointer.pfnCallback = 0;
  memset(&constPropSheetPagePointer.pszHeaderTitle, 0, 12);
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)*a1;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_DWORD *)a1 + 2);
  constPropSheetPagePointer.pcRefParent = (UINT *)a1[2];
  constPropSheetPagePointer.lParam = a2;
  constPropSheetPagePointer.dwFlags = 4096;
  return CreatePropertySheetPageW(&constPropSheetPagePointer);
}
