/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@WRL@Microsoft@@@Details@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FA45
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIServiceProvider@@UIPickerController@@UIAppInstanceViewCache@@@WRL@Microsoft@@@Details@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FAB3 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$Implemen_ea_1032FAB3.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FB5D (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationStateChang.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPickerInternal@@UIEnumerationBlockOptions@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x1032FC85 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPickerInternal@@UIEnu.c)
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>>::CanCastTo(
        char *this,
        _DWORD *a2,
        char **a3,
        int a4)
{
  int v5; // ecx
  int result; // eax
  char *v7; // edi
  int v8; // ecx

  if ( InlineIsEqualGUID(a2, &_GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad) )
  {
    *a3 = this;
    return 0;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPickerInternal,IEnumerationBlockOptions>::CanCastTo(
               this + 4,
               v5,
               a3,
               v5);
    if ( result == -2147467262 )
    {
      v7 = this + 16;
      if ( InlineIsEqualGUID(a2, &_GUID_1bb12a62_2ad8_432b_8ccf_0c2c52afcd5b) )
      {
        *a3 = v7;
        return 0;
      }
      else
      {
        result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>::CanCastTo(
                   v7 + 4,
                   v8,
                   a3,
                   v8);
        if ( result == -2147467262 )
          return -2147467262;
      }
    }
  }
  return result;
}
