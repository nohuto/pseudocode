/*
 * XREFs of ?s_IsRetailReady@CDesktopWatermark@@CG_NXZ @ 0x6993389D
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SG_NXZ @ 0x69932DAA (-s_WantWatermark@CDesktopWatermark@@SG_NXZ.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z @ 0x69932E30 (-s_DesktopBuildPaint@CDesktopWatermark@@CGXPAUHDC__@@PBUtagRECT@@PAUHFONT__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __stdcall CDesktopWatermark::s_IsRetailReady()
{
  HMODULE Library; // eax
  FARPROC WldpCheckRetailConfiguration; // eax
  _BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
  _BYTE v4[4]; // [esp+4h] [ebp-Ch] BYREF
  unsigned int v5; // [esp+8h] [ebp-8h] BYREF

  Library = hModule;
  v5 = 1;
  if ( (hModule || (Library = LoadLibraryExW(L"WLDP.DLL", 0, 0x800u), (hModule = Library) != 0))
    && (WldpCheckRetailConfiguration = GetProcAddress(Library, "WldpCheckRetailConfiguration")) != 0 )
  {
    ((void (__thiscall *)(FARPROC, int, unsigned int *, _BYTE *, _BYTE *))WldpCheckRetailConfiguration)(
      WldpCheckRetailConfiguration,
      5,
      &v5,
      v3,
      v4);
  }
  else
  {
    GetLastError();
  }
  return v5 == 1;
}
