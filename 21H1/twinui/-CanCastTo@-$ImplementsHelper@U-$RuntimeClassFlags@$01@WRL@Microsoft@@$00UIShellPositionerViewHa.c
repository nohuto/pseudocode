/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIShellPositionerViewHandoff@@UICompactOverlayPositionerTest@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C45A5
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UICompactOverlayPositioner@@UIBasicPositioner@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIShellPositionerViewHandoff@@UICompactOverlayPositionerTest@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100C1F40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100C1F40.c)
 * Callees:
 *     <none>
 */

int __thiscall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellPositionerViewHandoff,ICompactOverlayPositionerTest>::CanCastTo(
        char *this,
        _DWORD *a2,
        _DWORD *a3,
        int a4)
{
  if ( *a2 == -301920745
    && a2[1] == *(_DWORD *)&_GUID_ee010e17_919a_4068_868b_675acf787303.Data2
    && a2[2] == *(_DWORD *)_GUID_ee010e17_919a_4068_868b_675acf787303.Data4
    && a2[3] == *(_DWORD *)&_GUID_ee010e17_919a_4068_868b_675acf787303.Data4[4] )
  {
    goto LABEL_5;
  }
  if ( *a2 == 2116333461
    && a2[1] == *(_DWORD *)&_GUID_7e24af95_d0e2_4f17_aa06_2b813d880327.Data2
    && a2[2] == *(_DWORD *)_GUID_7e24af95_d0e2_4f17_aa06_2b813d880327.Data4
    && a2[3] == *(_DWORD *)&_GUID_7e24af95_d0e2_4f17_aa06_2b813d880327.Data4[4] )
  {
    this += 4;
LABEL_5:
    *a3 = this;
    return 0;
  }
  return -2147467262;
}
