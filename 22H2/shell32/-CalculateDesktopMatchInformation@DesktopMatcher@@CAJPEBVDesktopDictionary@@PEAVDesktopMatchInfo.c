/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CAJPEBVDesktopDictionary@@PEAVDesktopMatchInformation@@@Z @ 0x1800B230C
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z @ 0x180058E0C (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_.c)
 * Callees:
 *     ?GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLayoutCompatibility@@PEA_N@Z @ 0x180019090 (-GetCompatibility@DesktopMatcher@@CAJPEAVDesktopMatchInformation@@PEAVDesktopData@@_NPEAW4IconLa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800CC654 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 */

__int64 __fastcall DesktopMatcher::CalculateDesktopMatchInformation(
        const struct DesktopDictionary *a1,
        struct DesktopMatchInformation *a2)
{
  int v4; // r14d
  int v5; // r15d
  char v6; // r12
  char v7; // bp
  unsigned __int64 v8; // rsi
  struct DesktopData *v9; // rdi
  int v10; // edi
  int v11; // edi
  int Compatibility; // eax
  _DWORD v14[18]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  bool v16; // [rsp+90h] [rbp+18h] BYREF
  int v17; // [rsp+98h] [rbp+20h]

  v17 = 4;
LABEL_2:
  v4 = 0;
LABEL_3:
  *((_DWORD *)a2 + 5) = v4;
  v5 = 0;
  *((_BYTE *)a2 + 57) = 1;
  while ( 1 )
  {
    v14[0] = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0LL;
    if ( *((_QWORD *)a1 + 9) )
    {
      do
      {
        v9 = *(struct DesktopData **)(*((_QWORD *)a1 + 8) + 8 * v8);
        if ( v9 != *((struct DesktopData **)a2 + 1) && !*((_BYTE *)v9 + 108) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
            &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
            0LL,
            0LL);
          Compatibility = DesktopMatcher::GetCompatibility(a2, v9, 0, (enum IconLayoutCompatibility *)v14, &v16);
          v10 = Compatibility;
          if ( Compatibility < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1A2,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              (const char *)(unsigned int)Compatibility);
            goto LABEL_9;
          }
          v7 |= v16;
        }
        ++v8;
      }
      while ( v8 < *((_QWORD *)a1 + 9) );
      if ( v7 )
      {
        if ( !*((_DWORD *)a2 + 5) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
        if ( *((_BYTE *)a2 + 57) && *((_DWORD *)a2 + 4) == 3 )
          *((_DWORD *)a2 + 4) = 4;
      }
    }
    v6 = v7;
    v10 = 0;
LABEL_9:
    if ( v10 < 0 )
      break;
    v11 = v17;
    if ( v6 && *((_DWORD *)a2 + 4) == v17 )
      return 0LL;
    ++v5;
    *((_BYTE *)a2 + 57) = 0;
    if ( v5 >= 2 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::GetImpl'::`2'::impl,
        0LL,
        0LL);
      if ( ++v4 <= 4 )
        goto LABEL_3;
      v17 = v11 - 1;
      if ( v11 - 1 < 0 )
      {
        *((_DWORD *)a2 + 4) = 0;
        return 0LL;
      }
      goto LABEL_2;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE4,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)(unsigned int)v10);
  return (unsigned int)v10;
}
