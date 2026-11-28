/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C439E
 * Callers:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UAGJABU_GUID@@PAPAX@Z @ 0x100C3540 (-QueryInterface@CShellExperienceViewStateChangedEventArgs@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@VFtmBase@23@UIWeakReferenceSource@@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1019DF41 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@UIInspectable@@VFtmBas.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == 56
    && a2[1] == *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_7;
  }
  if ( *a2 == -581580019
    && a2[1] == *(_DWORD *)&_GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data2
    && a2[2] == *(_DWORD *)_GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4
    && a2[3] == *(_DWORD *)&_GUID_dd55cb0d_94d4_466e_886b_fff56e33e219.Data4[4] )
  {
    this += 4;
LABEL_7:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
