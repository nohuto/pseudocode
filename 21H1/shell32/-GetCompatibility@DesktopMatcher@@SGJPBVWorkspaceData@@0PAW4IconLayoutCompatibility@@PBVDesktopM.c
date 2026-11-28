/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DB08
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69979BEB (-GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5 (-GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PB.c)
 */

void *__userpurge DesktopMatcher::GetCompatibility@<eax>(
        WorkspaceData *a1@<edx>,
        const struct WorkspaceData *a2@<ecx>,
        const struct WorkspaceData *a3,
        const struct WorkspaceData *a4,
        enum IconLayoutCompatibility *a5,
        const struct DesktopMatchInformation *a6)
{
  void *CompatibilityForRelink; // eax
  const struct WorkspaceData *v10; // ecx
  void *v11; // ebx
  void *CompatibilityForNewDesktop; // eax
  void *v13; // esi
  enum IconLayoutCompatibility *v14; // [esp+0h] [ebp-10h]
  enum IconLayoutCompatibility *v15; // [esp+0h] [ebp-10h]
  unsigned int v16; // [esp+0h] [ebp-10h]
  const struct DesktopMatchInformation *v17; // [esp+4h] [ebp-Ch]
  const char *v18; // [esp+4h] [ebp-Ch]
  const char *v19; // [esp+4h] [ebp-Ch]
  int v20; // [esp+8h] [ebp-8h]

  if ( a2 == a1 )
  {
    *(_DWORD *)a3 = 0;
    return 0;
  }
  if ( a4 && *((_BYTE *)a4 + 32) )
  {
    CompatibilityForRelink = (void *)DesktopMatcher::GetCompatibilityForRelink(a3, a2, v14, v17);
    v11 = CompatibilityForRelink;
    if ( (int)CompatibilityForRelink < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        CompatibilityForRelink,
        (unsigned int)v15,
        v18,
        v20);
      return v11;
    }
    if ( *(_DWORD *)a3 != 100 )
      return 0;
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop(
                                   (int)a2,
                                   a1,
                                   a3,
                                   v10,
                                   v15,
                                   (const struct DesktopMatchInformation *)v18);
    v13 = CompatibilityForNewDesktop;
    if ( (int)CompatibilityForNewDesktop >= 0 )
      return 0;
  }
  else
  {
    CompatibilityForNewDesktop = DesktopMatcher::GetCompatibilityForNewDesktop((int)a1, a2, a3, a2, v14, v17);
    v13 = CompatibilityForNewDesktop;
    if ( (int)CompatibilityForNewDesktop >= 0 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    CompatibilityForNewDesktop,
    v16,
    v19,
    v20);
  return v13;
}
