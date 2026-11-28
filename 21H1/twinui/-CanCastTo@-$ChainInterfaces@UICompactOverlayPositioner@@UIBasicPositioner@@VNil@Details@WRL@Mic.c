/*
 * XREFs of ?CanCastTo@?$ChainInterfaces@UICompactOverlayPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C4554
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UICompactOverlayPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIShellPositionerViewHandoff@@UICompactOverlayPositionerTest@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1F40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C1F40.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        void *this,
        _DWORD *a2,
        _DWORD *a3)
{
  if ( (*a2 != 1293994413
     || a2[1] != *(_DWORD *)&_GUID_4d20c9ad_7836_4782_add6_8d92387ee831.Data2
     || a2[2] != *(_DWORD *)_GUID_4d20c9ad_7836_4782_add6_8d92387ee831.Data4
     || a2[3] != *(_DWORD *)&_GUID_4d20c9ad_7836_4782_add6_8d92387ee831.Data4[4])
    && (*a2 != 684124641
     || a2[1] != *(_DWORD *)&_GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130.Data2
     || a2[2] != *(_DWORD *)_GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130.Data4
     || a2[3] != *(_DWORD *)&_GUID_28c6e9e1_7ae2_4fd8_9f8f_a33610f81130.Data4[4]) )
  {
    return -2147467262;
  }
  *a3 = this;
  return 0;
}
