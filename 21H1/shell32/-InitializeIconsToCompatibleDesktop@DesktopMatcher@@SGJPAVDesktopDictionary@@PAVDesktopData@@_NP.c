/*
 * XREFs of ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z @ 0x6994EA5B (-RemoveUneccessaryLinksWorker@DesktopDictionary@@AAEJPBVDesktopData@@@Z.c)
 * Callees:
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInformation@@@Z @ 0x6994ECB0 (-CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInform.c)
 *     ??0DesktopMatchInformation@@QAE@PAVDesktopData@@PAVDesktopDictionary@@@Z @ 0x6994EE72 (--0DesktopMatchInformation@@QAE@PAVDesktopData@@PAVDesktopDictionary@@@Z.c)
 *     ?GetIconCount@DesktopData@@QBEJPAI@Z @ 0x6994EEAD (-GetIconCount@DesktopData@@QBEJPAI@Z.c)
 *     ?CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F1F6 (-CopyDesktop@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ @ 0x6997A316 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A7DCF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z @ 0x69D0C4E4 (-IsDesktopLinkTarget@DesktopDictionary@@QBEJPBVDesktopData@@PA_N@Z.c)
 */

void *__userpurge DesktopMatcher::InitializeIconsToCompatibleDesktop@<eax>(
        struct DesktopData *a1@<edx>,
        struct DesktopDictionary *a2@<ecx>,
        struct DesktopDictionary *a3,
        struct DesktopData *a4,
        _BYTE *a5,
        const struct DesktopData *a6,
        bool *a7,
        bool *a8)
{
  void *IconCount; // eax
  void *matched; // esi
  int v10; // ecx
  int v11; // ecx
  LPVOID v12; // eax
  HANDLE ProcessHeap; // eax
  void *v15; // [esp-4h] [ebp-5Ch]
  const struct DesktopDictionary *v16; // [esp+0h] [ebp-58h]
  struct DesktopMatchInformation *v17; // [esp+0h] [ebp-58h]
  char *v18; // [esp+4h] [ebp-54h]
  const char *v19; // [esp+4h] [ebp-54h]
  int v20; // [esp+8h] [ebp-50h]
  unsigned int v21; // [esp+10h] [ebp-48h] BYREF
  struct DesktopData *v22; // [esp+14h] [ebp-44h]
  struct DesktopDictionary *v23; // [esp+18h] [ebp-40h]
  bool v24; // [esp+1Fh] [ebp-39h] BYREF
  DesktopDictionary *v25; // [esp+20h] [ebp-38h] BYREF
  DesktopData *v26; // [esp+24h] [ebp-34h]
  int v27; // [esp+28h] [ebp-30h]
  LPVOID lpMem; // [esp+38h] [ebp-20h]
  bool v29; // [esp+40h] [ebp-18h]
  int v30; // [esp+54h] [ebp-4h]

  v22 = a1;
  v23 = a2;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *(_BYTE *)a6 = 0;
  IconCount = (void *)DesktopData::GetIconCount(a1, &v21);
  matched = IconCount;
  if ( (int)IconCount < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
      IconCount,
      (unsigned int)v16,
      v18,
      v20);
    return matched;
  }
  DesktopMatchInformation::DesktopMatchInformation((DesktopMatchInformation *)&v25, v22, v23);
  v30 = 0;
  v29 = v21 != 0;
  matched = (void *)DesktopMatcher::CalculateDesktopMatchInformation(v16, (struct DesktopMatchInformation *)v18);
  if ( (int)matched < 0 )
    goto LABEL_29;
  if ( !v29 )
  {
    matched = (void *)DesktopCopier::CopyDesktop(v17);
    if ( (int)matched < 0 )
      goto LABEL_29;
LABEL_17:
    if ( (_BYTE)a3 )
      DesktopMatchInformation::LogPossibleDesktopMatch((DesktopMatchInformation *)&v25);
    matched = 0;
    goto LABEL_20;
  }
  if ( DesktopData::IsLinked(v26) || *(_BYTE *)(v10 + 48) )
    goto LABEL_17;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, v10);
  if ( v27 <= 2 )
  {
    v27 = 7;
  }
  else
  {
    v24 = 0;
    matched = (void *)DesktopDictionary::IsDesktopLinkTarget(v25, v26, &v24);
    if ( (int)matched < 0 )
      goto LABEL_29;
    if ( v24 )
    {
      if ( a6 )
        *(_BYTE *)a6 = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, v11);
      goto LABEL_17;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, v11);
    v27 = 5;
  }
  matched = (void *)DesktopCopier::CopyDesktop(v17);
  if ( (int)matched >= 0 )
  {
    if ( a5 )
      *a5 = DesktopData::IsLinked(v26);
    goto LABEL_17;
  }
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    matched,
    (unsigned int)v17,
    v19,
    v20);
LABEL_20:
  v12 = lpMem;
  lpMem = 0;
  if ( v12 )
  {
    v15 = v12;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v15);
  }
  return matched;
}
