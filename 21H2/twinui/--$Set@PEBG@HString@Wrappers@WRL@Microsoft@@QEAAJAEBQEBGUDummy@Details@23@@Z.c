/*
 * XREFs of ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x180043448
 * Callers:
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z @ 0x1800117B0 (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KKPEAUIInspectable@@@Z.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180011ACC (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180043540 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800AD8C0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801D1BB0 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContactAddress@345@PEAPEAUHSTRING__@@@Z @ 0x1801DC118 (-GetContactFullAddress@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEA.c)
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x1801E3378 (-RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEA.c)
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z @ 0x180216E64 (-ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z.c)
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z @ 0x180304564 (-RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4Ho.c)
 *     ?RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAUHSTRING__@@W4HostedActivationType@@@Z @ 0x180304704 (-RuntimeClassInitialize@CFileSavePickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGPEAU.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x1803B9614 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 *     ??$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UIContactServiceDescription@2345@AEAPEBGAEAPEBGAEAW4ContactServiceActions@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@AEAPEBG1AEAW4ContactServiceActions@4567@@Z @ 0x18041EDAC (--$MakeAndInitialize@VContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@ApplicationModel@Windows@@@Z @ 0x180438EA4 (-RuntimeClassInitialize@CContactMessageActivatedEventArgs@@QEAAJPEBG0PEAUIContact2@Contacts@Appl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        Microsoft::WRL::Wrappers::HString *a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdx
  unsigned int v3; // r8d
  unsigned __int64 v4; // rax

  v2 = *a2;
  v3 = 0;
  if ( !v2 )
  {
    v2 = (const unsigned __int16 *)&word_1804A34A3[1];
    return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v3);
  }
  v4 = -1LL;
  do
    ++v4;
  while ( v2[v4] );
  if ( v4 <= 0xFFFFFFFF )
  {
    v3 = v4;
    return Microsoft::WRL::Wrappers::HString::Set(a1, v2, v3);
  }
  return 2147942934LL;
}
