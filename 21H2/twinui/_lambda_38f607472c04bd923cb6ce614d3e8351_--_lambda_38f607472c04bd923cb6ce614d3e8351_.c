/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::_lambda_38f607472c04bd923cb6ce614d3e8351_ @ 0x1801A24DC
 * Callers:
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x1801ACCE0 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18017F984 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18017F984.c)
 */

__int64 __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::_lambda_38f607472c04bd923cb6ce614d3e8351_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        _DWORD *a6)
{
  __int64 v6; // r10
  __int64 v8; // rcx
  __int64 *v9; // r11
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v6 = a1;
  v8 = *(_QWORD *)a2;
  v9 = a3;
  *(_QWORD *)v6 = *(_QWORD *)a2;
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v8,
      a2);
  *(_QWORD *)(v6 + 16) = v9[1];
  *(_QWORD *)(v6 + 24) = v9[2];
  v9[2] = 0LL;
  v9[1] = 0LL;
  v10 = *v9;
  *v9 = 0LL;
  *(_QWORD *)(v6 + 8) = v10;
  v11 = *a4;
  *(_BYTE *)(v6 + 32) = 0;
  *((_BYTE *)v9 + 24) = 1;
  *(_QWORD *)(v6 + 40) = v11;
  *(_QWORD *)(v6 + 56) = a5[1];
  *(_QWORD *)(v6 + 64) = a5[2];
  v12 = *a5;
  *a5 = 0LL;
  a5[2] = 0LL;
  a5[1] = 0LL;
  *(_QWORD *)(v6 + 48) = v12;
  *(_BYTE *)(v6 + 72) = 0;
  *((_BYTE *)a5 + 24) = 1;
  result = v6;
  *(_DWORD *)(v6 + 80) = *a6;
  return result;
}
