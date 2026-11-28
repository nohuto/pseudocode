/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z @ 0x1803D7514
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7C40 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     IsUserSidAssignedAccessMultiApp @ 0x180020128 (IsUserSidAssignedAccessMultiApp.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x180021A80 (-IsPPIEdition@@YA_NXZ.c)
 *     GetSidStringFromToken @ 0x180028400 (GetSidStringFromToken.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800867D4 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096ED0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_InternalDevTools@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803D7A80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_InternalDevTools@@@details@wil@@QEAAX.c)
 */

bool __fastcall TabletModeController::IsAllowedModeSwitch(__int64 a1, int a2)
{
  char v4; // bl
  BOOL v5; // edi
  LPWSTR StringSid[5]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 192) )
    return 0;
  if ( IsPPIEdition() )
  {
    if ( IsPPIEdition() )
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_InternalDevTools>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_Hub_InternalDevTools>::GetImpl'::`2'::impl,
        0LL);
  }
  else
  {
    v4 = 1;
    if ( a2 == 1 )
      return v4;
    memset(StringSid, 0, 24);
    v5 = (int)GetSidStringFromToken((HANDLE)0xFFFFFFFFFFFFFFFCLL, StringSid) >= 0
      && IsUserSidAssignedAccessMultiApp((__int64)StringSid[0]);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)StringSid);
    if ( !v5 )
      return v4;
  }
  v7 = 0;
  v4 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
              (const WCHAR *)L"AllowPPITabletModeExit",
              0,
              &v7) >= 0 )
    return v7 != 0;
  return v4;
}
