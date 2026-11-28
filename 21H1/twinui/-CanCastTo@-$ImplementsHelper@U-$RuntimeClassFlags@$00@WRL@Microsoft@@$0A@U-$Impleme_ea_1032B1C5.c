/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCFilePicker@@@Details@23@UIWeakReferenceSource@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032B1C5
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@123@ABU_GUID@@PAPAX@Z @ 0x10328E8E (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UIC.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakReferenceSource@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032B0E5 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00UIWeakRefer_ea_1032B0E5.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIPickerPrivateInitialization@@@23@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032B2C3 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIPickerP.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CFilePicker>,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  char *v5; // esi
  int v6; // ecx
  int result; // eax
  int v8; // ecx

  v5 = this + 8;
  if ( InlineIsEqualGUID(a2, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a3 = v5;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>::CanCastTo(
               this + 12,
               v6,
               a3,
               v6);
    if ( result == -2147467262 )
      return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::CanCastTo(
               this + 192,
               a2,
               a3,
               v8);
  }
  return result;
}
