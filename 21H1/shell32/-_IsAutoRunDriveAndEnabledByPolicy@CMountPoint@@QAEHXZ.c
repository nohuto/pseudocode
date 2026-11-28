/*
 * XREFs of ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QAEHXZ @ 0x69C109E0
 * Callers:
 *     ?ExistAutoplayVerb@CMountPoint@@QAEHXZ @ 0x69AAC6E6 (-ExistAutoplayVerb@CMountPoint@@QAEHXZ.c)
 *     ?DoAutorun@CAutoPlayParams@@QAEJXZ @ 0x69ACA861 (-DoAutorun@CAutoPlayParams@@QAEJXZ.c)
 *     _SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy@4 @ 0x69AD44E0 (_SHELL32_CMountPoint_IsAutoRunDriveAndEnabledByPolicy@4.c)
 *     ?GetRegKey@CMtPtLocal@@UAEPAUHKEY__@@XZ @ 0x69B56DD0 (-GetRegKey@CMtPtLocal@@UAEPAUHKEY__@@XZ.c)
 *     ?GetRegKey@CMtPtRemote@@UAEPAUHKEY__@@XZ @ 0x69C52220 (-GetRegKey@CMtPtRemote@@UAEPAUHKEY__@@XZ.c)
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AAEXXZ @ 0x69C52AC4 (-_ReadDesktopIni@CMtPtRemote@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z @ 0x69A60494 (-SQMAutoPlayAction@@YGXW4AUTOPLAY_ACTION@@@Z.c)
 */

BOOL __thiscall CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(const WCHAR *this)
{
  int v2; // edi
  int v3; // esi
  int v4; // esi

  v2 = 0;
  if ( (*(int (__thiscall **)(const WCHAR *))(*(_DWORD *)this + 312))(this) )
  {
    v3 = 1 << PathGetDriveNumberW(this + 16);
    if ( (SHRestrictionLookup(512, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) & v3) != 0 )
    {
      SQMAutoPlayAction((void *)0xA);
      return v2;
    }
    if ( (SHRestrictionLookup(256, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) & v3) != 0 )
    {
      SQMAutoPlayAction((void *)0xC);
      return v2;
    }
  }
  v4 = (*(int (__thiscall **)(const WCHAR *))(*(_DWORD *)this + 300))(this);
  if ( (SHRestrictionLookup(1024, 0, &dword_69803420, &g_rgRestrictionItemValues, 156, &g_lRestrictionsVersionNumber) & (1 << v4)) != 0 )
  {
    SQMAutoPlayAction((void *)0xB);
  }
  else if ( v4 )
  {
    return (*(int (__thiscall **)(const WCHAR *))(*(_DWORD *)this + 184))(this) == 0;
  }
  return v2;
}
