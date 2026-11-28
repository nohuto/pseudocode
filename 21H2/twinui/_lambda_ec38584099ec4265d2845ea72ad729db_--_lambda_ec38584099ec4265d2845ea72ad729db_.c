/*
 * XREFs of _lambda_ec38584099ec4265d2845ea72ad729db_::_lambda_ec38584099ec4265d2845ea72ad729db_ @ 0x1801A3128
 * Callers:
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1801A9810 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18017F984 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18017F984.c)
 */

__int64 __fastcall lambda_ec38584099ec4265d2845ea72ad729db_::_lambda_ec38584099ec4265d2845ea72ad729db_(
        __int64 a1,
        volatile int *a2,
        __int64 *a3,
        __int64 *a4,
        _DWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        _QWORD *a8,
        _DWORD *a9)
{
  __int64 v9; // r10
  __int64 *v10; // r11
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 result; // rax

  v9 = a1;
  v10 = a4;
  v11 = *(_QWORD *)a2;
  *(_QWORD *)v9 = *(_QWORD *)a2;
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::InternalAddRef(
      v11,
      a2);
  *(_QWORD *)(v9 + 16) = a3[1];
  *(_QWORD *)(v9 + 24) = a3[2];
  a3[2] = 0LL;
  a3[1] = 0LL;
  v13 = *a3;
  *a3 = 0LL;
  *(_QWORD *)(v9 + 8) = v13;
  *(_BYTE *)(v9 + 32) = 0;
  *((_BYTE *)a3 + 24) = 1;
  *(_QWORD *)(v9 + 48) = v10[1];
  *(_QWORD *)(v9 + 56) = v10[2];
  v10[2] = 0LL;
  v14 = *v10;
  *v10 = 0LL;
  v10[1] = 0LL;
  *(_QWORD *)(v9 + 40) = v14;
  *(_BYTE *)(v9 + 64) = 0;
  *((_BYTE *)v10 + 24) = 1;
  *(_DWORD *)(v9 + 72) = *a5;
  *(_QWORD *)(v9 + 80) = *a6;
  *(_DWORD *)(v9 + 88) = *a7;
  *(_QWORD *)(v9 + 96) = *a8;
  result = v9;
  *(_DWORD *)(v9 + 104) = *a9;
  return result;
}
