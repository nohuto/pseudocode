/*
 * XREFs of ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAPAUIStreamedFileDataRequestedHandler@Storage@Windows@@AAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAUHBITMAP__@@@@@@@12@@Z @ 0x103F8ADE
 * Callers:
 *     ?Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationModel@Windows@@@Z @ 0x103FAB50 (-Invoke@CScreenshotDataProviderHandler@@UAGJPAUIDataProviderRequest@DataTransfer@ApplicationMode.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIStreamedFileDataRequestedHandler@Storage@Windows@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103F8FF1 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIStreamedFileDataRequestedHandler@Sto.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScreenshotStreamedFileDataRequestedHandler,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *>>> &>(
        _DWORD *a1,
        int *a2)
{
  _DWORD **v4; // eax
  _DWORD **v5; // esi
  int v6; // edi
  int v7; // edi
  _DWORD *v8; // ecx
  int v10; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (_DWORD **)operator new(0x20u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::FtmBase>(v4);
  *v5 = &CScreenshotStreamedFileDataRequestedHandler::`vftable'{for `Windows::Storage::IStreamedFileDataRequestedHandler'};
  v5[7] = 0;
  v5[1] = &CScreenshotStreamedFileDataRequestedHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v7 = *a2;
  if ( v7 )
  {
    v10 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
    v8 = v5[7];
    v5[7] = (_DWORD *)v7;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, _DWORD *))(*v8 + 8))(*(_DWORD *)(*v8 + 8), v8);
  }
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
         **v5,
         v5,
         &_GUID_fef6a824_2fe1_4d07_a35b_b77c50b5f4cc,
         a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
