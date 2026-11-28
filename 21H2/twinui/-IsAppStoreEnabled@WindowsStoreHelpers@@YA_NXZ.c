/*
 * XREFs of ?IsAppStoreEnabled@WindowsStoreHelpers@@YA_NXZ @ 0x18000A120
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180009DBC (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180086B84 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

char __fastcall WindowsStoreHelpers::IsAppStoreEnabled(WindowsStoreHelpers *this)
{
  char v1; // bl
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( ((int)SHRegGetBOOLWithREGSAM(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v3) < 0
     || !v3)
    && ((int)SHRegGetBOOLWithREGSAM(
               HKEY_CURRENT_USER,
               L"Software\\Policies\\Microsoft\\WindowsStore",
               L"RemoveWindowsStore",
               0,
               &v3) < 0
     || !v3) )
  {
    return 1;
  }
  return v1;
}
