/*
 * XREFs of ?SHExtCoCreateLocalServerFromRegKey@@YGJPBG0ABU_GUID@@PAPAX@Z @ 0x69A26EAD
 * Callers:
 *     ?_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z @ 0x69A276AB (-_OpenWithDialogImmersive@@YGJPAUHWND__@@PBU_openasinfo@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z @ 0x69B80DCE (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AAEHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z @ 0x6991D262 (-_SHCoCreateInstance@@YGJABU_GUID@@PAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall SHExtCoCreateLocalServerFromRegKey(
        const unsigned __int16 *a1,
        LPVOID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v4; // esi
  DWORD pcbData; // [esp+Ch] [ebp-224h] BYREF
  IID v7; // [esp+10h] [ebp-220h] BYREF
  _BYTE pvData[524]; // [esp+20h] [ebp-210h] BYREF

  pcbData = 520;
  *a2 = 0;
  v4 = -2147467259;
  if ( !SHRegGetUSValueW(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\OpenWith",
          L"OpenWithLauncher",
          0,
          pvData,
          &pcbData,
          0,
          0,
          0)
    && GUIDFromStringW(pvData, &v7) )
  {
    return _SHCoCreateInstance(&v7, 0, 4u, 1, 2u, &_GUID_6a283fe2_ecfa_4599_91c4_e80957137b26, a2);
  }
  return v4;
}
