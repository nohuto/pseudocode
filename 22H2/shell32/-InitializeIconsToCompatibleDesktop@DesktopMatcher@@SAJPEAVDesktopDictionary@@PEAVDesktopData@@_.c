/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180058E0C
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x180037B0C (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z @ 0x1800CA590 (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AEAAJPEBVDesktopData@@@Z.c)
 * Callees:
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z @ 0x180026210 (-IsDesktopLinkTarget@DesktopDictionary@@QEBAJPEBVDesktopData@@PEA_N@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180059420 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180059F10 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800B230C (-CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInfo.c)
 *     ?CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z @ 0x1800CB000 (-CopyDesktop@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800CC654 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ @ 0x1805A7288 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopMatcher::InitializeIconsToCompatibleDesktop(
        struct DesktopDictionary *a1,
        struct DesktopData *a2,
        char a3,
        const struct DesktopData *a4,
        bool *a5,
        bool *a6)
{
  int IconCount; // eax
  unsigned int v10; // ebx
  int matched; // eax
  __int64 v12; // rcx
  void *v13; // rcx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v17; // [rsp+28h] [rbp-41h] BYREF
  DesktopDictionary *v18; // [rsp+30h] [rbp-39h] BYREF
  DesktopData *v19; // [rsp+38h] [rbp-31h]
  int v20; // [rsp+40h] [rbp-29h]
  int v21; // [rsp+44h] [rbp-25h]
  __int64 v22; // [rsp+48h] [rbp-21h]
  void *lpMem[2]; // [rsp+50h] [rbp-19h]
  __int64 v24; // [rsp+60h] [rbp-9h]
  bool v25; // [rsp+68h] [rbp-1h]
  char v26; // [rsp+69h] [rbp+0h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+4Fh]

  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  IconCount = DesktopData::GetIconCount(a2, &v17);
  v10 = IconCount;
  if ( IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x107,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      (const char *)(unsigned int)IconCount,
      v16);
    return v10;
  }
  v18 = a1;
  v19 = a2;
  v20 = 100;
  v21 = 0;
  v22 = 16LL;
  *(_OWORD *)lpMem = 0LL;
  v24 = 0LL;
  v26 = 1;
  v27 = 0LL;
  v25 = v17 != 0;
  matched = DesktopMatcher::CalculateDesktopMatchInformation(a1, (struct DesktopMatchInformation *)&v18);
  v10 = matched;
  if ( matched < 0 )
  {
    v15 = 274LL;
    goto LABEL_33;
  }
  if ( !v25 )
  {
    matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v18);
    v10 = matched;
    if ( matched < 0 )
    {
      v15 = 371LL;
      goto LABEL_33;
    }
LABEL_15:
    if ( a3 )
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v18);
    v10 = 0;
    goto LABEL_18;
  }
  if ( DesktopData::IsLinked(v19) || *(_BYTE *)(v12 + 92) )
    goto LABEL_15;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
    0LL,
    0LL);
  if ( v20 > 2 )
  {
    LOBYTE(v16) = 0;
    matched = DesktopDictionary::IsDesktopLinkTarget(v18, v19, (bool *)&v16);
    v10 = matched;
    if ( matched < 0 )
    {
      v15 = 292LL;
      goto LABEL_33;
    }
    if ( (_BYTE)v16 )
    {
      if ( a6 )
        *a6 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
        0LL,
        0LL);
      goto LABEL_15;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
      0LL,
      0LL);
    v20 = 5;
  }
  else
  {
    v20 = 7;
  }
  matched = DesktopCopier::CopyDesktop((struct DesktopMatchInformation *)&v18);
  v10 = matched;
  if ( matched >= 0 )
  {
    if ( a5 )
      *a5 = DesktopData::IsLinked(v19);
    goto LABEL_15;
  }
  v15 = 360LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)matched,
    v16);
LABEL_18:
  v13 = lpMem[1];
  lpMem[1] = 0LL;
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  return v10;
}
