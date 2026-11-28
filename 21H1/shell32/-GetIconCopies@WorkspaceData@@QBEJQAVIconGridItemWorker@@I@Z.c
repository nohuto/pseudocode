/*
 * XREFs of ?GetIconCopies@WorkspaceData@@QBEJQAVIconGridItemWorker@@I@Z @ 0x69D0CC6B
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5 (-GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PB.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86 (-ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyFieldsTo@IconGridItemWorker@@QAEJPAUIconGridItem@@@Z @ 0x6997443A (-CopyFieldsTo@IconGridItemWorker@@QAEJPAUIconGridItem@@@Z.c)
 */

void *__thiscall WorkspaceData::GetIconCopies(
        WorkspaceData *this,
        struct IconGridItemWorker *const a2,
        unsigned int a3)
{
  unsigned int v3; // esi
  _DWORD *v5; // eax
  void *PtrAt; // ebx
  unsigned int v8; // [esp+0h] [ebp-18h]
  const char *v9; // [esp+4h] [ebp-14h]
  int v10; // [esp+8h] [ebp-10h]
  char *v11; // [esp+10h] [ebp-8h]
  IconGridItemWorker *v12; // [esp+14h] [ebp-4h] BYREF

  v3 = 0;
  if ( !a3 )
    return 0;
  v5 = (_DWORD *)((char *)this + 52);
  v11 = (char *)this + 52;
  while ( 1 )
  {
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v5, v3, &v12);
    if ( (int)PtrAt < 0 )
      break;
    PtrAt = (void *)IconGridItemWorker::CopyFieldsTo(
                      v12,
                      a2 != 0 ? (struct IconGridItemWorker *const)((char *)a2 + 8) : 0);
    if ( (int)PtrAt < 0 )
      break;
    v5 = v11;
    ++v3;
    a2 = (struct IconGridItemWorker *const)((char *)a2 + 32);
    if ( v3 >= a3 )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    PtrAt,
    v8,
    v9,
    v10);
  return PtrAt;
}
