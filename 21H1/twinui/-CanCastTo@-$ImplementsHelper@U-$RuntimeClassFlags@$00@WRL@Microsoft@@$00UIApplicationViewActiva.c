/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@567@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100A8574
 * Callers:
 *     ?QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1D90 (-QueryInterface@CLaunchActivatedEventArgs@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00U?$ImplementsMarker@VCActivatedEventArgsBase@@@Details@23@UIApplicationViewActivatedEventArgs@Activation@ApplicationModel@Windows@@UIViewSwitcherProvider@789@U?$CloakedIid@UIMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101A5CA1 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00U-$ImplementsMarker@VCA.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Activation::IApplicationViewActivatedEventArgs,Windows::ApplicationModel::Activation::IViewSwitcherProvider,Microsoft::WRL::CloakedIid<Windows::ApplicationModel::Activation::IMultiviewActivationProperties>>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 != -1827868853
    || a2[1] != *(_DWORD *)&_GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data2
    || a2[2] != *(_DWORD *)_GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data4
    || a2[3] != *(_DWORD *)&_GUID_930cef4b_b829_40fc_88f4_8513e8a64738.Data4[4] )
  {
    this += 4;
    if ( *a2 != 871532710
      || a2[1] != *(_DWORD *)&_GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data2
      || a2[2] != *(_DWORD *)_GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data4
      || a2[3] != *(_DWORD *)&_GUID_33f288a6_5c2c_4d27_bac7_7536088f1219.Data4[4] )
    {
      if ( *a2 != 2091404550
        || a2[1] != *(_DWORD *)&_GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51.Data2
        || a2[2] != *(_DWORD *)_GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51.Data4
        || a2[3] != *(_DWORD *)&_GUID_7ca84d06_f54c_4ba8_bd6f_9abaf9380d51.Data4[4] )
      {
        return -2147467262;
      }
      this += 4;
    }
  }
  *a3 = this;
  return 0;
}
