/*
 * XREFs of ?IsAllowedModeSwitch@TabletModeController@@ABE_NW4_TABLETMODESTATE@@@Z @ 0x103B4AFB
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x100AAE1F (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     GetSidStringFromToken @ 0x100F759F (GetSidStringFromToken.c)
 *     ?IsPPIEdition@@YG_NXZ @ 0x101024FE (-IsPPIEdition@@YG_NXZ.c)
 *     _IsUserSidAssignedAccessMultiApp@4 @ 0x1010BF1E (_IsUserSidAssignedAccessMultiApp@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Hub_InternalDevTools@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x101508EC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Hub_InternalDevTools@@@details@wil@@QAEX_.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ @ 0x101D5ED2 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE@XZ.c)
 */

bool __thiscall TabletModeController::IsAllowedModeSwitch(_DWORD *this, int a2)
{
  int v3; // ecx
  char v4; // bl
  BOOL v5; // esi
  unsigned int v6; // [esp+0h] [ebp-1Ch]
  int *v7; // [esp+4h] [ebp-18h]
  LPWSTR StringSid[3]; // [esp+Ch] [ebp-10h] BYREF
  unsigned __int16 v9[2]; // [esp+18h] [ebp-4h] BYREF

  if ( a2 == this[25] )
    return 0;
  if ( IsPPIEdition() )
  {
    if ( IsPPIEdition() )
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Hub_InternalDevTools>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_Hub_InternalDevTools>::GetImpl'::`2'::impl,
        0,
        v3,
        v3);
    goto LABEL_10;
  }
  v4 = 1;
  if ( a2 != 1 )
  {
    memset(StringSid, 0, sizeof(StringSid));
    if ( GetSidStringFromToken((HANDLE)0xFFFFFFFC, StringSid) >= 0 )
    {
      v5 = IsUserSidAssignedAccessMultiApp((unsigned __int16 *)StringSid[0]);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)StringSid);
      if ( v5 )
      {
LABEL_10:
        *(_DWORD *)v9 = 0;
        v4 = 0;
        if ( (SHRegGetBOOLWithREGSAM(
                L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
                HKEY_LOCAL_MACHINE,
                (const WCHAR *)&stru_10046B48,
                0,
                v9,
                v6,
                v7) & 0x80000000) == 0 )
          return *(_DWORD *)v9 != 0;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>((int)StringSid);
    }
  }
  return v4;
}
