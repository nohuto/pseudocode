/*
 * XREFs of ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699024B2
 * Callers:
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ @ 0x69901C30 (-LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UAGJXZ.c)
 * Callees:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV?$CDSA@U_GUID@@@@PAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x699016A0 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CGJPBV-$CDSA@U_GUID@@@@PAV-$CDSA@UFSIconOverl.c)
 *     ??1ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDCD (--1ThreadErrorContext@wil@@QAE@XZ.c)
 *     ??0ThreadErrorContext@wil@@QAE@XZ @ 0x6992BDDA (--0ThreadErrorContext@wil@@QAE@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x69994B06 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z @ 0x69A3864F (-ReportFeatureError@details@wil@@YGXJAAVThreadErrorContext@2@IABUDiagnosticsInfo@2@@Z.c)
 */

void *__fastcall CFSIconOverlayManager::_s_LoadIconOverlayIdentifiers(int a1, int a2)
{
  int v2; // ecx
  void *IconOverlayIdentifiers; // eax
  void *v4; // esi
  struct wil::ThreadErrorContext *v6; // [esp+0h] [ebp-44h]
  const char *v7; // [esp+4h] [ebp-40h]
  const struct DiagnosticsInfo *v8; // [esp+8h] [ebp-3Ch]
  _BYTE v9[12]; // [esp+10h] [ebp-34h] BYREF
  struct DiagnosticsInfo v10; // [esp+1Ch] [ebp-28h] BYREF
  const char *v11; // [esp+24h] [ebp-20h]
  __int16 v12; // [esp+28h] [ebp-1Ch]
  int v13; // [esp+2Ch] [ebp-18h]
  int v14; // [esp+30h] [ebp-14h]
  int v15; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v13 = a1;
  v14 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(1, 3, a1);
  v10.cost = retaddr;
  v10.flags = (ULONG)"shell\\shell32\\ovrlaymn.cpp";
  v11 = "Centennial:LoadDesktopIconOverlayHandlers";
  v12 = 493;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileShowPrimaryIconOverlaysOnDesktop>::ReportUsage(1, 3, v2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v9);
  v15 = 0;
  IconOverlayIdentifiers = (void *)CFSIconOverlayManager::LoadIconOverlayIdentifiers(v13, v14);
  v4 = IconOverlayIdentifiers;
  if ( (int)IconOverlayIdentifiers >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
      IconOverlayIdentifiers,
      (unsigned int)v6,
      v7,
      (int)v8);
  if ( (int)v4 < 0 )
    wil::details::ReportFeatureError((wil::details *)0xB6E0F0, &v10, v6, (unsigned int)v7, v8);
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)v9);
  if ( (int)v4 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\ovrlaymn.cpp",
    v4,
    (unsigned int)v6,
    v7,
    (int)v8);
  return v4;
}
