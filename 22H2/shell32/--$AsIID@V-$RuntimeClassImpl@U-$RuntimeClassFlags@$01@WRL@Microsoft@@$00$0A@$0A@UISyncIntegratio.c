/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18000D4CC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000D4C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncInte.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18007B020 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  __int64 v4; // r10
  int v5; // ebx

  *a3 = 0LL;
  if ( *(_DWORD *)a2
    || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( *(_DWORD *)a2 == -285086839
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b.Data2
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b.Data4
      && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_ef01eb89_5a19_42cb_bc8c_f10ed6c6791b.Data4[4] )
    {
      *a3 = a1;
    }
    else
    {
      if ( *(_DWORD *)a2 != -1745392377
        || *(_DWORD *)(a2 + 4) != *(_DWORD *)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7.Data2
        || *(_DWORD *)(a2 + 8) != *(_DWORD *)GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7.Data4
        || *(_DWORD *)(a2 + 12) != *(_DWORD *)&GUID_97f76d07_13bc_4156_89b1_90bf06e1d9b7.Data4[4] )
      {
        if ( InlineIsEqualGUID((const GUID *)a2, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
          || InlineIsEqualGUID(v3, &GUID_00000003_0000_0000_c000_000000000046) )
        {
          *a3 = v4;
          v5 = 0;
        }
        else
        {
          v5 = -2147467262;
        }
        if ( v5 < 0 )
          return (unsigned int)v5;
        goto LABEL_14;
      }
      *a3 = a1 + 8;
    }
    v5 = 0;
LABEL_14:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v5;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
