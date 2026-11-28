/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@123@ABU_GUID@@PAPAX@Z @ 0x101108D7
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@VFtmBase@23@UIApplicationViewCompatibilityManager@@UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x101108C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_101108C0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationViewChangeListener@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101109DE (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationViewChange.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IApplicationViewCompatibilityManager,IApplicationViewChangeListener,IImmersiveMonitorNotification>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v4; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  _DWORD *v7; // ecx
  int CanCastTo; // edi
  int v9; // edi
  _DWORD *v10; // ecx
  _DWORD *v11; // ecx
  int v12; // ecx
  int v14; // eax

  v4 = a1;
  *a3 = 0;
  if ( InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = v4;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v5, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352)
    || (v4 += 20, InlineIsEqualGUID(v6, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4)) )
  {
    *a3 = v4;
    CanCastTo = 0;
    goto LABEL_7;
  }
  if ( InlineIsEqualGUID(v7, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    v14 = v4 + 4;
    CanCastTo = 0;
    *a3 = v14;
  }
  else
  {
    CanCastTo = -2147467262;
  }
  if ( CanCastTo == -2147467262 )
  {
LABEL_7:
    if ( CanCastTo == -2147467262 )
    {
      v9 = a1 + 52;
      if ( InlineIsEqualGUID(a2, &_GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90)
        || InlineIsEqualGUID(v10, &_GUID_00000003_0000_0000_c000_000000000046)
        || (v9 = a1 + 68, InlineIsEqualGUID(v11, &_GUID_203e0af6_3e82_4224_9e81_1cd9a6fe638b)) )
      {
        *a3 = v9;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IImmersiveMonitorNotification>::CanCastTo(
                      a1 + 72,
                      a2,
                      a3,
                      v12);
      }
    }
  }
  if ( CanCastTo >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
  return CanCastTo;
}
