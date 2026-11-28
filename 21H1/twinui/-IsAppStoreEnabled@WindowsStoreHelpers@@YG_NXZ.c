/*
 * XREFs of ?IsAppStoreEnabled@WindowsStoreHelpers@@YG_NXZ @ 0x10285F34
 * Callers:
 *     ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028962A (-_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

char WindowsStoreHelpers::IsAppStoreEnabled()
{
  char v0; // bl
  unsigned int v2; // [esp+0h] [ebp-10h]
  unsigned int v3; // [esp+0h] [ebp-10h]
  int *v4; // [esp+4h] [ebp-Ch]
  int *v5; // [esp+4h] [ebp-Ch]
  unsigned __int16 v6[2]; // [esp+Ch] [ebp-4h] BYREF

  v0 = 0;
  if ( ((SHRegGetBOOLWithREGSAM(
           (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)&stru_10083B28,
           0,
           v6,
           v2,
           v4) & 0x80000000) != 0
     || !*(_DWORD *)v6)
    && ((SHRegGetBOOLWithREGSAM(
           (const WCHAR *)L"Software\\Policies\\Microsoft\\WindowsStore",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_10083B28,
           0,
           v6,
           v3,
           v5) & 0x80000000) != 0
     || !*(_DWORD *)v6) )
  {
    return 1;
  }
  return v0;
}
