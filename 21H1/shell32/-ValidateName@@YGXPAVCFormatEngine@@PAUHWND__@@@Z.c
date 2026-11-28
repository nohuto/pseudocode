/*
 * XREFs of ?ValidateName@@YGXPAVCFormatEngine@@PAUHWND__@@@Z @ 0x69A6AE68
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A69507 (-GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z @ 0x69A6AEFB (-ValidateVolumeName@CFormatEngine@@QAEHPBG0PAUHWND__@@1H@Z.c)
 */

void __fastcall ValidateName(CFormatEngine *a1, HWND a2)
{
  HWND DlgItem; // eax
  HWND v5; // esi
  HWND v6; // eax
  struct FORMATINFO *CurrentEntry; // [esp+8h] [ebp-88h]
  WCHAR String[64]; // [esp+Ch] [ebp-84h] BYREF

  DlgItem = GetDlgItem(a2, 28677);
  CurrentEntry = GetCurrentEntry(DlgItem, (int)a1);
  if ( CurrentEntry )
  {
    v5 = GetDlgItem(a2, 28679);
    if ( GetWindowTextW(v5, String, 64) )
    {
      v6 = GetDlgItem(a2, 1);
      CFormatEngine::ValidateVolumeName(a1, String, (const unsigned __int16 *)CurrentEntry + 68, v6, v5, 0);
    }
  }
}
