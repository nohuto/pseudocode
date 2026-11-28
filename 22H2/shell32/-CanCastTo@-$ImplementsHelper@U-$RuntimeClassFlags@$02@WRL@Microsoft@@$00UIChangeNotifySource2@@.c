/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18007A9B4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007AF50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNot.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ecx
  int IsEqualGUID; // eax
  _QWORD *v7; // r8
  __int64 v8; // r10

  if ( *(_DWORD *)a2 == -1169726005
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data4[4] )
  {
    *a3 = a1;
    return 0LL;
  }
  v4 = a1 + 8;
  if ( *(_DWORD *)a2 == -1002996530
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data4[4] )
  {
    *a3 = v4;
  }
  else
  {
    if ( *(_DWORD *)a2 != 276409596
      || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data2
      || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data4
      || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data4[4] )
    {
      IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_f91c92b6_5dd8_4745_ba2c_8999ff66cb16);
      v5 = 0;
      if ( IsEqualGUID )
        *v7 = v8 + 8;
      else
        return (unsigned int)-2147467262;
      return v5;
    }
    *a3 = v4 + 8;
  }
  return 0;
}
