/*
 * XREFs of ??0CScreenshotStreamedFileDataRequestedHandler@@QEAA@XZ @ 0x180430C60
 * Callers:
 *     ??$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAPEAUIStreamedFileDataRequestedHandler@Storage@Windows@@AEAV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAUHBITMAP__@@@@@@@12@@Z @ 0x1804303E8 (--$MakeAndInitialize@VCScreenshotStreamedFileDataRequestedHandler@@UIStreamedFileDataRequestedHa.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001FA5C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004CCB8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CScreenshotStreamedFileDataRequestedHandler *__fastcall CScreenshotStreamedFileDataRequestedHandler::CScreenshotStreamedFileDataRequestedHandler(
        CScreenshotStreamedFileDataRequestedHandler *this)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  Microsoft::WRL::FtmBase::FtmBase((CScreenshotStreamedFileDataRequestedHandler *)((char *)this + 8));
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Storage::IStreamedFileDataRequestedHandler'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CScreenshotStreamedFileDataRequestedHandler::`vftable'{for `Windows::Storage::IStreamedFileDataRequestedHandler'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Storage::IStreamedFileDataRequestedHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = 0LL;
  return this;
}
