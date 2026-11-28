/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIEDPNotificationHost@@UIEnterpriseIdChangeNotificationProvider@@UIPopupCommandHandler@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18035EDB4
 * Callers:
 *     ??$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180095054 (--$MakeAndInitialize@VEDPNotificationHost@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellComponent@@UIServiceProvider@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800691B0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveShellCompone.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IEDPNotificationHost,IEnterpriseIdChangeNotificationProvider,IPopupCommandHandler>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // r10
  unsigned int v4; // r11d
  __int64 result; // rax
  __int64 v6; // rcx

  v3 = a1;
  v4 = -2147467262;
  if ( *a2 == -62389853
    && a2[1] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
    && a2[2] == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
    && a2[3] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
  {
    *a3 = a1;
    result = 0LL;
  }
  else
  {
    result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::CanCastTo(
               a1 + 40,
               a2,
               a3);
    if ( (_DWORD)result == v4 )
      result = v4;
  }
  if ( (_DWORD)result == v4 )
  {
    v6 = v3 + 104;
    if ( *a2 == -730879896
      && a2[1] == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data2
      && a2[2] == *(_DWORD *)GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4
      && a2[3] == *(_DWORD *)&GUID_d46fa868_2e4e_4a72_a424_ffa395eadf33.Data4[4]
      || (v6 = v3 + 112, *a2 == -123287668)
      && a2[1] == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data2
      && a2[2] == *(_DWORD *)GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4
      && a2[3] == *(_DWORD *)&GUID_f8a6c78c_9f19_4417_aaf5_c9807f8aee4f.Data4[4] )
    {
      *a3 = v6;
      return 0LL;
    }
    if ( *a2 == 1302534674
      && a2[1] == *(_DWORD *)&GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data2
      && a2[2] == *(_DWORD *)GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4
      && a2[3] == *(_DWORD *)&GUID_4da31a12_cc32_49bc_b2cc_060dbcf2bafc.Data4[4] )
    {
      *a3 = v3 + 120;
      return 0LL;
    }
    return v4;
  }
  return result;
}
