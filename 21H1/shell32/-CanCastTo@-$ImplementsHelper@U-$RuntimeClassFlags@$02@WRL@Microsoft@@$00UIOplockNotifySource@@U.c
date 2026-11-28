/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x6993AA34
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x6993A820 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNot.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x69AB30B5 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIChangeNotifySource2@@.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x6993A8F0 (_InlineIsEqualGUID@8.c)
 */

int __userpurge Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IOplockNotifySource,IPersistIDList,IOplockCallback>::CanCastTo@<eax>(
        int a1@<ecx>,
        const GUID *a2@<esi>,
        _DWORD *a3,
        _DWORD *a4,
        int a5)
{
  int v5; // esi
  const GUID *savedregs; // [esp+0h] [ebp+0h]

  if ( *a3 == -1002996530
    && a3[1] == *(_DWORD *)&_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data2
    && a3[2] == *(_DWORD *)_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data4
    && a3[3] == *(_DWORD *)&_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data4[4] )
  {
    *a4 = a1;
    return 0;
  }
  v5 = a1 + 4;
  if ( *a3 == 276409596
    && a3[1] == *(_DWORD *)&_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data2
    && a3[2] == *(_DWORD *)_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data4
    && a3[3] == *(_DWORD *)&_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data4[4] )
  {
    *a4 = v5;
    return 0;
  }
  if ( InlineIsEqualGUID(a2, savedregs) )
  {
    *a4 = v5 + 4;
    return 0;
  }
  return -2147467262;
}
