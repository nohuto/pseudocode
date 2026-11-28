/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@123@ABU_GUID@@PAPAX@Z @ 0x100E3D17
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGameFocusEvents@@UIRudeWindowManagerEvents@@UIImmersiveMonitorNotification@@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100E3D00 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100E3D00.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IGameFocusEvents,IRudeWindowManagerEvents,IImmersiveMonitorNotification>>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  int v4; // edi
  _DWORD *v5; // ecx
  _DWORD *v6; // ecx
  int v7; // edi
  _DWORD *v8; // ecx
  _DWORD *v9; // ecx
  int v11; // eax

  *a3 = 0;
  v4 = a1;
  if ( !*a2
    && a2[1] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data2
    && a2[2] == *(_DWORD *)_GUID_00000000_0000_0000_c000_000000000046.Data4
    && a2[3] == *(_DWORD *)&_GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a1 + 4))(*(_DWORD *)(*(_DWORD *)a1 + 4), a1);
    return 0;
  }
  if ( InlineIsEqualGUID(a2, &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352)
    || (v4 += 12, InlineIsEqualGUID(v5, &_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4)) )
  {
    *a3 = v4;
    v7 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      v11 = v4 + 4;
      v7 = 0;
      *a3 = v11;
    }
    else
    {
      v7 = -2147467262;
    }
    if ( v7 != -2147467262 )
      goto LABEL_12;
  }
  if ( v7 == -2147467262 )
  {
    if ( InlineIsEqualGUID(a2, &_GUID_dbd067a5_c4cd_4981_be78_82a9318ca7f6) )
    {
      *a3 = a1 + 44;
      v7 = 0;
      goto LABEL_12;
    }
    if ( InlineIsEqualGUID(v8, &_GUID_0797989b_6eb2_4c73_a6f2_a4f865b6849f) )
    {
      *a3 = a1 + 48;
    }
    else
    {
      if ( !InlineIsEqualGUID(v9, &_GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270) )
      {
        v7 = -2147467262;
        goto LABEL_12;
      }
      *a3 = a1 + 52;
    }
    v7 = 0;
  }
LABEL_12:
  if ( v7 >= 0 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
  return v7;
}
