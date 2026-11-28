/*
 * XREFs of ?SHCreateInfotipControl@@YGJPAUHWND__@@PAPAU1@@Z @ 0x69A60379
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     ?IsBiDiLocalizedSystemEx@@YGHPAG@Z @ 0x6996441C (-IsBiDiLocalizedSystemEx@@YGHPAG@Z.c)
 */

unsigned int __fastcall SHCreateInfotipControl(HWND a1, HWND *a2)
{
  DWORD v3; // edi
  signed int v4; // esi
  HWND Window; // eax
  signed int LastError; // eax
  HINSTANCE hInstance; // [esp+10h] [ebp-4h]

  hInstance = g_hinst;
  v3 = 0x400000;
  v4 = 0;
  if ( (GetWindowLongW(a1, -20) & 0x400000) == 0 && !IsBiDiLocalizedSystemEx(0) )
    v3 = 0;
  Window = SHFusionCreateWindowEx(
             v3,
             L"tooltips_class32",
             0,
             0x80000003,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             a1,
             0,
             hInstance,
             0);
  *a2 = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return v4;
}
