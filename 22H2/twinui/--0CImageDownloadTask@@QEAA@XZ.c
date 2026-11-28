/*
 * XREFs of ??0CImageDownloadTask@@QEAA@XZ @ 0x1801B8060
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801B7D08 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x18001FA5C (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004CCB8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CImageDownloadTask *__fastcall CImageDownloadTask::CImageDownloadTask(CImageDownloadTask *this)
{
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback(this);
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((CImageDownloadTask *)((char *)this + 8));
  Microsoft::WRL::FtmBase::FtmBase((CImageDownloadTask *)((char *)this + 16));
  *((_DWORD *)this + 13) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::`vftable'{for `IImageDownloadTask'};
  *((_QWORD *)this + 2) = &CImageDownloadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CImageDownloadTask::`vftable';
  *((_QWORD *)this + 1) = &CImageDownloadTask::`vftable'{for `IImageDownloadTask'};
  *((_QWORD *)this + 2) = &CImageDownloadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 11);
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
