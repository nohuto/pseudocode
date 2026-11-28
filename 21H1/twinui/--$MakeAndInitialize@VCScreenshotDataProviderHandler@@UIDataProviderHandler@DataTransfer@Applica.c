/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotDataProviderHandler@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@V?$CAutoHandle@PAUHBITMAP__@@@@@Details@WRL@Microsoft@@YGJPAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@$$QAV?$CAutoHandle@PAUHBITMAP__@@@@@Z @ 0x103F8A64
 * Callers:
 *     ?TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FBA3E (-TakeSharableScreenshot@CScreenShooter@@SGJPAUHWND__@@PAPAUIDataProviderHandler@DataTransfer@App.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataProviderHandler@DataTransfer@ApplicationModel@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103F8F9A (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDataProviderHandler@DataTransfer@App.c)
 *     ?RuntimeClassInitialize@CScreenshotDataProviderHandler@@QAEJ$$QAV?$CAutoHandle@PAUHBITMAP__@@@@@Z @ 0x103FB728 (-RuntimeClassInitialize@CScreenshotDataProviderHandler@@QAEJ$$QAV-$CAutoHandle@PAUHBITMAP__@@@@@.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotDataProviderHandler,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,CAutoHandle<HBITMAP__ *>>(
        _DWORD *a1,
        int a2)
{
  _DWORD **v4; // eax
  _DWORD **v5; // esi
  int v6; // edi

  *a1 = 0;
  v4 = (_DWORD **)operator new(0x20u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::ApplicationModel::DataTransfer::IDataProviderHandler,Microsoft::WRL::FtmBase>(v4);
  *v5 = &CScreenshotDataProviderHandler::`vftable'{for `Windows::ApplicationModel::DataTransfer::IDataProviderHandler'};
  v5[7] = 0;
  v5[1] = &CScreenshotDataProviderHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v6 = CScreenshotDataProviderHandler::RuntimeClassInitialize(a2);
  if ( v6 >= 0 )
    v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
           **v5,
           v5,
           &_GUID_e7ecd720_f2f4_4a2d_920e_170a2f482a27,
           a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
