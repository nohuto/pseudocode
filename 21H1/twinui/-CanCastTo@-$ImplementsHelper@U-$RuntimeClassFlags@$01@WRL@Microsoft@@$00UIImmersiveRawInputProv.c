/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100E3C35
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveRawInputProvider@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E7EB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E7EB0.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveRawInputProvider,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == -1054647914
    && a2[1] == *(_DWORD *)&_GUID_c1235996_b084_4af2_8663_28f19352097e.Data2
    && a2[2] == *(_DWORD *)_GUID_c1235996_b084_4af2_8663_28f19352097e.Data4
    && a2[3] == *(_DWORD *)&_GUID_c1235996_b084_4af2_8663_28f19352097e.Data4[4] )
  {
    goto LABEL_5;
  }
  this += 4;
  if ( *a2 == -760181960
    && a2[1] == *(_DWORD *)&_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data2
    && a2[2] == *(_DWORD *)_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data4
    && a2[3] == *(_DWORD *)&_GUID_d2b08b38_7c1c_41f5_aadc_463939cea269.Data4[4] )
  {
    goto LABEL_5;
  }
  if ( *a2 == -1771411051
    && a2[1] == *(_DWORD *)&_GUID_966a6995_3558_4fba_8e71_fc12abb0ffc8.Data2
    && a2[2] == *(_DWORD *)_GUID_966a6995_3558_4fba_8e71_fc12abb0ffc8.Data4
    && a2[3] == *(_DWORD *)&_GUID_966a6995_3558_4fba_8e71_fc12abb0ffc8.Data4[4] )
  {
    this += 4;
LABEL_5:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
