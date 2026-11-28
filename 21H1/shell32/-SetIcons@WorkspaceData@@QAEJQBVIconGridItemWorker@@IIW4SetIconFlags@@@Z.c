/*
 * XREFs of ?SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505AF
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z @ 0x699503B8 (-CommitEscrowedIcons@DesktopData@@QAEJPAW4SetIconFlags@@@Z.c)
 *     ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86 (-ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3 (-AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QAEXXZ @ 0x69950AFD (-Clear@-$SimpleList@VIconGridItemWorker@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall WorkspaceData::SetIcons(char *this, int a2, int a3, int a4, int a5)
{
  int v6; // ecx
  void *v7; // eax
  void *v8; // esi
  unsigned int v10; // [esp+0h] [ebp-8h]
  const char *v11; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  SimpleList<IconGridItemWorker>::Clear(this + 52);
  v7 = (void *)WorkspaceData::AddIcons(this, a2, a3, a4, v6);
  v8 = v7;
  if ( (int)v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    v7,
    v10,
    v11,
    savedregs);
  return v8;
}
