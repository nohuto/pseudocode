/*
 * XREFs of ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5
 * Callers:
 *     ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620 (-GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayou.c)
 *     ?GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DB08 (-GetCompatibility@DesktopMatcher@@SGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopM.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG?AV?$unique_ptr@$$BY0A@VIconGridItemWorker@@U?$default_delete@$$BY0A@VIconGridItemWorker@@@wistd@@@wistd@@I@Z @ 0x69950B80 (--$make_unique_nothrow@$$BY0A@VIconGridItemWorker@@@wil@@YG-AV-$unique_ptr@$$BY0A@VIconGridItemW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_EIconGridItemWorker@@QAEPAXI@Z @ 0x699744B6 (--_EIconGridItemWorker@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AllIconsCanFit@WorkspaceData@@QBE_NPBVIconGridItemWorker@@I@Z @ 0x69D0C9A8 (-AllIconsCanFit@WorkspaceData@@QBE_NPBVIconGridItemWorker@@I@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B (-GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z.c)
 */

int __userpurge DesktopMatcher::GetCompatibilityForRelink@<eax>(
        WorkspaceData *a1@<edx>,
        float a2@<ecx>,
        const struct WorkspaceData *a3,
        const struct WorkspaceData *a4,
        enum IconLayoutCompatibility *a5,
        const struct DesktopMatchInformation *a6)
{
  unsigned int v7; // ebx
  struct IconGridItemWorker *v8; // esi
  int v9; // edi
  void *IconCopies; // eax
  unsigned int v11; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // [esp+0h] [ebp-20h]
  const char *v15; // [esp+4h] [ebp-1Ch]
  int v16; // [esp+8h] [ebp-18h]
  struct IconGridItemWorker *v18; // [esp+18h] [ebp-8h] BYREF

  *(_DWORD *)a3 = 100;
  v7 = *((_DWORD *)a1 + 14);
  if ( v7
    && (*((_DWORD *)a1 + 5) > *(_DWORD *)(LODWORD(a2) + 20) || *((_DWORD *)a1 + 6) > *(_DWORD *)(LODWORD(a2) + 24)) )
  {
    wil::make_unique_nothrow<IconGridItemWorker [0]>(&v18, *((_DWORD *)a1 + 14));
    v8 = v18;
    if ( !v18 )
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        (void *)0x8007000E,
        v14,
        v15,
        v16);
      return v9;
    }
    IconCopies = WorkspaceData::GetIconCopies(a1, v18, v7);
    v9 = (int)IconCopies;
    if ( (int)IconCopies < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
        IconCopies,
        v14,
        v15,
        v16);
      IconGridItemWorker::`vector deleting destructor'(v18, v11);
      return v9;
    }
    if ( !WorkspaceData::AllIconsCanFit(a2, v8, v7) )
      *(_DWORD *)a3 = 0;
    IconGridItemWorker::`vector deleting destructor'(v8, v13);
  }
  return 0;
}
