/*
 * XREFs of ??0RadialControllerMenuItemInvokedArgs@@QEAA@XZ @ 0x180274244
 * Callers:
 *     _lambda_614bd1825de4bcf7cb6b053a2bc5207d_::operator() @ 0x1800C7B60 (_lambda_614bd1825de4bcf7cb6b053a2bc5207d_--operator().c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004D058 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
RadialControllerMenuItemInvokedArgs *__fastcall RadialControllerMenuItemInvokedArgs::RadialControllerMenuItemInvokedArgs(
        RadialControllerMenuItemInvokedArgs *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((RadialControllerMenuItemInvokedArgs *)((char *)this + 16));
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
  *v2 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &RadialControllerMenuItemInvokedArgs::`vftable';
  *((_QWORD *)this + 1) = &RadialControllerMenuItemInvokedArgs::`vftable'{for `IWeakReferenceSource'};
  *v2 = &RadialControllerMenuItemInvokedArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 16) = 0;
  return this;
}
