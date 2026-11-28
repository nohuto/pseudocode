/*
 * XREFs of _anonymous_namespace_::GetExternalAppName @ 0x10250BAC
 * Callers:
 *     ?CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ @ 0x10250050 (-CanLaunchPenWorkspace@CPenWorkspaceExperienceManager@@ABE_NXZ.c)
 *     ?LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ @ 0x102516F5 (-LaunchCustomSketchApp@CPenWorkspaceExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY__@@PBG1@Z @ 0x1010B643 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAUHKEY.c)
 */

void *__thiscall anonymous_namespace_::GetExternalAppName(char *this)
{
  void *v1; // eax
  void *v2; // esi
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( *(_DWORD *)this )
    **(_WORD **)this = 0;
  *((_DWORD *)this + 1) = 0;
  v1 = (void *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace\\CustomSketchApp",
                 L"CustomSketchAppName");
  v2 = v1;
  if ( (int)v1 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    221,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v1,
    v4,
    v5,
    savedregs);
  return v2;
}
