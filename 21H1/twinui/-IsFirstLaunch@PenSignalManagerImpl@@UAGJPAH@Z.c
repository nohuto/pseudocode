/*
 * XREFs of ?IsFirstLaunch@PenSignalManagerImpl@@UAGJPAH@Z @ 0x10149410
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

int __stdcall PenSignalManagerImpl::IsFirstLaunch(PenSignalManagerImpl *this, int *a2)
{
  unsigned __int16 v3[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_10045024,
    0,
    v3,
    0,
    savedregs);
  *a2 = *(_DWORD *)v3 == 0;
  return 0;
}
