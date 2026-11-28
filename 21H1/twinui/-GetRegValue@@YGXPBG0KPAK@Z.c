/*
 * XREFs of ?GetRegValue@@YGXPBG0KPAK@Z @ 0x1011B156
 * Callers:
 *     ?RuntimeClassInitialize@COverrideScaling@@QAEJXZ @ 0x1011B0C0 (-RuntimeClassInitialize@COverrideScaling@@QAEJXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x100B6D1F (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 */

void __userpurge GetRegValue(
        const WCHAR *a1@<edx>,
        const unsigned __int16 *a2,
        unsigned __int16 *pvData,
        unsigned int a4,
        unsigned int *a5)
{
  const unsigned __int16 *v5; // [esp+0h] [ebp-4h]
  unsigned int *savedregs; // [esp+4h] [ebp+0h]

  if ( SHRegGetDWORD(
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
         HKEY_LOCAL_MACHINE,
         a1,
         pvData,
         v5,
         savedregs) < 0 )
    *(_DWORD *)pvData = a2;
}
