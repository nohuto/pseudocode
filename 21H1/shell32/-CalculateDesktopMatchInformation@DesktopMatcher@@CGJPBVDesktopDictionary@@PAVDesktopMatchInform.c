/*
 * XREFs of ?CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInformation@@@Z @ 0x6994ECB0
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NPBV3@PA_N4@Z @ 0x6994EB0F (-InitializeIconsToCompatibleDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PAVDesktopData@@_NP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620 (-GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayou.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x699A7DCF (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift@@@details@.c)
 */

void *__fastcall DesktopMatcher::CalculateDesktopMatchInformation(int a1, int a2)
{
  int v2; // eax
  int v3; // ebx
  int v5; // ecx
  int v6; // edx
  unsigned int v7; // esi
  int v8; // ebx
  void *Compatibility; // eax
  void *v10; // ebx
  enum IconLayoutCompatibility *v12; // [esp+0h] [ebp-28h]
  unsigned int v13; // [esp+0h] [ebp-28h]
  bool *v14; // [esp+4h] [ebp-24h]
  const char *v15; // [esp+4h] [ebp-24h]
  int v16; // [esp+8h] [ebp-20h]
  int v17; // [esp+8h] [ebp-20h]
  int v18; // [esp+10h] [ebp-18h] BYREF
  int v19; // [esp+14h] [ebp-14h]
  int v20; // [esp+18h] [ebp-10h]
  int v21; // [esp+1Ch] [ebp-Ch]
  int v22; // [esp+20h] [ebp-8h]
  char v23; // [esp+26h] [ebp-2h] BYREF
  char v24; // [esp+27h] [ebp-1h]

  v2 = a1;
  v3 = 4;
  v20 = a1;
  v21 = 4;
LABEL_2:
  v5 = 0;
  v19 = 0;
LABEL_3:
  v6 = 0;
  *(_DWORD *)(a2 + 12) = v5;
  *(_BYTE *)(a2 + 33) = 1;
  v22 = 0;
  while ( 1 )
  {
    LOBYTE(v5) = 0;
    v18 = 0;
    v7 = 0;
    v24 = 0;
    if ( *(_DWORD *)(v2 + 36) )
    {
      do
      {
        v8 = *(_DWORD *)(*(_DWORD *)(v2 + 32) + 4 * v7);
        if ( v8 != *(_DWORD *)(a2 + 4) && !*(_BYTE *)(v8 + 60) )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, v5);
          Compatibility = (void *)DesktopMatcher::GetCompatibility(0, (struct DesktopData *)&v18, (bool)&v23, v12, v14);
          v10 = Compatibility;
          if ( (int)Compatibility < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              Compatibility,
              (unsigned int)v12,
              (const char *)v14,
              v16);
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
              v10,
              v13,
              v15,
              v17);
            return v10;
          }
          LOBYTE(v5) = v23 | v24;
          v24 |= v23;
        }
        v2 = v20;
        ++v7;
      }
      while ( v7 < *(_DWORD *)(v20 + 36) );
      if ( (_BYTE)v5 )
      {
        if ( !*(_DWORD *)(a2 + 12) && *(_DWORD *)(a2 + 8) == 3 )
          *(_DWORD *)(a2 + 8) = 4;
        v6 = v22;
        v3 = v21;
        if ( *(_BYTE *)(a2 + 33) && *(_DWORD *)(a2 + 8) == 3 )
          *(_DWORD *)(a2 + 8) = 4;
      }
      else
      {
        v6 = v22;
        v3 = v21;
      }
    }
    if ( (_BYTE)v5 && *(_DWORD *)(a2 + 8) == v3 )
      return 0;
    ++v6;
    *(_BYTE *)(a2 + 33) = 0;
    v22 = v6;
    if ( v6 >= 2 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutLinkWithShift>::ReportUsage(0, 0, v5);
      v2 = v20;
      v5 = v19 + 1;
      v19 = v5;
      if ( v5 <= 4 )
        goto LABEL_3;
      v21 = --v3;
      if ( v3 < 0 )
      {
        *(_DWORD *)(a2 + 8) = 0;
        return 0;
      }
      goto LABEL_2;
    }
  }
}
