/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@678@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100A7C3B
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1D90 (-QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@@Details@23@UIWeakReferenceSource@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@89Windows@@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101B81DB (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@VC.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs,Windows::ApplicationModel::Activation::ILaunchActivatedEventArgs2,Microsoft::WRL::CloakedIid<Windows::Foundation::Marshaling::Internal::IValueMarshalByPropertySet>>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != 56
    || a2[1] != *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2
    || a2[2] != *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4
    || a2[3] != *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    this += 4;
    if ( *a2 != -70697434
      || a2[1] != *(_DWORD *)&_GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52.Data2
      || a2[2] != *(_DWORD *)_GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52.Data4
      || a2[3] != *(_DWORD *)&_GUID_fbc93e26_a14a_4b4f_82b0_33bed920af52.Data4[4] )
    {
      this += 4;
      if ( *a2 != 265518780
        || a2[1] != *(_DWORD *)&_GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345.Data2
        || a2[2] != *(_DWORD *)_GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345.Data4
        || a2[3] != *(_DWORD *)&_GUID_0fd37ebc_9dc9_46b5_9ace_bd95d4565345.Data4[4] )
      {
        if ( *a2 != 556969989
          || a2[1] != *(_DWORD *)&_GUID_2132b005_c604_4354_85bd_8f2e24181b0c.Data2
          || a2[2] != *(_DWORD *)_GUID_2132b005_c604_4354_85bd_8f2e24181b0c.Data4
          || a2[3] != *(_DWORD *)&_GUID_2132b005_c604_4354_85bd_8f2e24181b0c.Data4[4] )
        {
          return -2147467262;
        }
        this += 4;
      }
    }
  }
  *a3 = this;
  return 0;
}
