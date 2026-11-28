/*
 * XREFs of ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 * Callees:
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A7DCF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 *     ?ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DF86 (-ReLink@DesktopCopier@@SGJPBVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 */

void *__thiscall DesktopCopier::CopyDesktop(int this)
{
  int v2; // edi
  int v3; // eax
  void *BaseDesktopIfNeeded; // eax
  void *v5; // esi
  unsigned int v6; // edi
  void *v7; // eax
  void *v8; // ebx
  int i; // ebx
  void *v11; // eax
  struct DesktopMatchInformation *v12; // [esp+0h] [ebp-10h]
  const char *v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+8h] [ebp-8h]
  int v15; // [esp+Ch] [ebp-4h]
  void *v16; // [esp+Ch] [ebp-4h]

  v2 = 0;
  v3 = *(_DWORD *)(this + 8);
  if ( v3 < 2 )
    goto LABEL_21;
  if ( v3 <= 4 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, this);
    if ( *(_DWORD *)(this + 8) != 2 )
    {
      BaseDesktopIfNeeded = (void *)DesktopData::LinkTo(
                                      *(DesktopData **)(this + 4),
                                      *(const struct DesktopData **)(this + 20),
                                      (const struct DesktopMatchInformation *)this);
      v5 = BaseDesktopIfNeeded;
      if ( (int)BaseDesktopIfNeeded < 0 )
      {
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
          BaseDesktopIfNeeded,
          (unsigned int)v12,
          v13,
          v14);
        return v5;
      }
      return 0;
    }
    goto LABEL_21;
  }
  if ( v3 > 6 )
  {
    if ( v3 == 7 )
    {
      BaseDesktopIfNeeded = (void *)DesktopCopier::GenerateBaseDesktopIfNeeded(v12);
      v5 = BaseDesktopIfNeeded;
      if ( (int)BaseDesktopIfNeeded < 0 )
        goto LABEL_20;
      return 0;
    }
LABEL_21:
    if ( *(_DWORD *)(this + 28) )
    {
      for ( i = 0; ; i += 12 )
      {
        v11 = (void *)DesktopCopier::CopyLayout(v12, (const struct MatchingWorkspaceMapping *)v13);
        v16 = v11;
        if ( (int)v11 < 0 )
          break;
        if ( (unsigned int)++v2 >= *(_DWORD *)(this + 28) )
          return 0;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
        v11,
        (unsigned int)v12,
        v13,
        v14);
      return v16;
    }
    return 0;
  }
  v6 = 0;
  if ( !*(_DWORD *)(this + 28) )
  {
LABEL_12:
    if ( v3 == 5 )
    {
      BaseDesktopIfNeeded = (void *)DesktopData::LinkTo(
                                      *(DesktopData **)(this + 4),
                                      *(const struct DesktopData **)(this + 20),
                                      (const struct DesktopMatchInformation *)this);
      v5 = BaseDesktopIfNeeded;
      if ( (int)BaseDesktopIfNeeded < 0 )
        goto LABEL_20;
    }
    else
    {
      BaseDesktopIfNeeded = (void *)DesktopData::LinkTo(
                                      *(DesktopData **)(this + 20),
                                      *(const struct DesktopData **)(this + 4),
                                      (const struct DesktopMatchInformation *)this);
      v5 = BaseDesktopIfNeeded;
      if ( (int)BaseDesktopIfNeeded < 0 )
        goto LABEL_20;
    }
    return 0;
  }
  v15 = 0;
  while ( 1 )
  {
    v7 = (void *)DesktopCopier::ReLink(v12, (const struct MatchingWorkspaceMapping *)v13);
    v8 = v7;
    if ( (int)v7 < 0 )
      break;
    ++v6;
    v15 += 12;
    if ( v6 >= *(_DWORD *)(this + 28) )
    {
      v3 = *(_DWORD *)(this + 8);
      goto LABEL_12;
    }
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopcopier.cpp",
    v7,
    (unsigned int)v12,
    v13,
    v14);
  return v8;
}
