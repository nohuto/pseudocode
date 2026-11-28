/*
 * XREFs of _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x10353966
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UAGJXZ @ 0x10149450 (-ReportPenAttached@PenSignalManagerImpl@@UAGJXZ.c)
 *     ?ReportPenDetached@PenSignalManagerImpl@@UAGJXZ @ 0x10149480 (-ReportPenDetached@PenSignalManagerImpl@@UAGJXZ.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 */

bool __thiscall anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled(void *this)
{
  unsigned __int16 v2[2]; // [esp+0h] [ebp-4h] BYREF
  int *savedregs; // [esp+4h] [ebp+0h]

  SHRegGetBOOLWithREGSAM(
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_1008ECA0,
    0,
    v2,
    1u,
    savedregs);
  return *(_DWORD *)v2 != 0;
}
