/*
 * XREFs of ??0CFileRemovedEventArgs@@QEAA@XZ @ 0x1802FB330
 * Callers:
 *     ??$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIFileRemovedEventArgs@Provider@Pickers@Storage@Windows@@AEAPEBG@Z @ 0x1802FA100 (--$MakeAndInitialize@VCFileRemovedEventArgs@@UIFileRemovedEventArgs@Provider@Pickers@Storage@Win.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180207CB0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDefer.c)
 */

// Hidden C++ exception states: #wind=1
CFileRemovedEventArgs *__fastcall CFileRemovedEventArgs::CFileRemovedEventArgs(CFileRemovedEventArgs *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IFileRemovedEventArgs'};
  *((_QWORD *)this + 1) = &CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IFileRemovedEventArgs'};
  *((_QWORD *)this + 1) = &CItemRemovedEventArgsBase<Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CFileRemovedEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::IFileRemovedEventArgs'};
  *((_QWORD *)this + 1) = &CFileRemovedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  return this;
}
