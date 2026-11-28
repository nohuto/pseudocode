/*
 * XREFs of ?AddIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505E3
 * Callers:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z @ 0x699505AF (-SetIcons@WorkspaceData@@QAEJQBVIconGridItemWorker@@IIW4SetIconFlags@@@Z.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z @ 0x69933E9A (-CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z.c)
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QAEJPAPAVIconGridItemWorker@@@Z @ 0x69950664 (-Add@-$SimpleList@VIconGridItemWorker@@@@QAEJPAPAVIconGridItemWorker@@@Z.c)
 *     ?ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z @ 0x69950704 (-ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__fastcall WorkspaceData::AddIcons(int a1, int a2, int a3, unsigned int a4, int a5, int a6)
{
  unsigned int v6; // edi
  int v7; // eax
  const struct IconGridItem *v8; // esi
  void *v9; // ebx
  void *v10; // eax
  void *v11; // esi
  unsigned int v13; // [esp+0h] [ebp-18h]
  const char *v14; // [esp+4h] [ebp-14h]
  int v15; // [esp+8h] [ebp-10h]
  int v16; // [esp+Ch] [ebp-Ch]
  IconGridItemWorker *v17; // [esp+10h] [ebp-8h] BYREF
  char v18; // [esp+17h] [ebp-1h] BYREF

  v6 = 0;
  v16 = a1;
  if ( a4 )
  {
    v7 = a5;
    v8 = (const struct IconGridItem *)(a3 + 8);
    do
    {
      if ( *((_DWORD *)v8 + 2) == v7 )
      {
        v9 = (void *)SimpleList<IconGridItemWorker>::Add(a1 + 52, &v17);
        if ( (int)v9 < 0
          || (v9 = (void *)IconGridItemWorker::CopyFieldsFrom(v17, v8 != (const struct IconGridItem *)8 ? v8 : 0),
              (int)v9 < 0) )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
            v9,
            v13,
            v14,
            v15);
          return v9;
        }
        a1 = v16;
        v7 = a5;
      }
      ++v6;
      v8 = (const struct IconGridItem *)((char *)v8 + 32);
    }
    while ( v6 < a4 );
  }
  v10 = (void *)WorkspaceData::ResolveOffScreenIcons(&v18, a1);
  v11 = v10;
  if ( (int)v10 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    v10,
    v13,
    v14,
    v15);
  return v11;
}
