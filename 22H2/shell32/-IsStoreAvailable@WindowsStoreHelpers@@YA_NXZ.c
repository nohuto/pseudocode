/*
 * XREFs of ?IsStoreAvailable@WindowsStoreHelpers@@YA_NXZ @ 0x18012C34C
 * Callers:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803D1508 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18009E6D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsStoreAppInstalled@WindowsStoreHelpers@@YA_NXZ @ 0x18012C150 (-IsStoreAppInstalled@WindowsStoreHelpers@@YA_NXZ.c)
 */

char __fastcall WindowsStoreHelpers::IsStoreAvailable(WindowsStoreHelpers *this)
{
  char v1; // bl
  WindowsStoreHelpers *v2; // rcx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v4) < 0
     || !v4)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v4) < 0
     || !v4) )
  {
    if ( WindowsStoreHelpers::IsStoreAppInstalled(v2) )
      return 1;
  }
  return v1;
}
