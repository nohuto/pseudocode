/*
 * XREFs of ??0AppBarInvoker@@QEAA@XZ @ 0x1801F35DC
 * Callers:
 *     ?CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801F37A0 (-CAppBar_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180045184 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIConfigureWindow.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

AppBarInvoker *__fastcall AppBarInvoker::AppBarInvoker(AppBarInvoker *this)
{
  _QWORD *v2; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  *(_QWORD *)this = &CWRLObjectWithSite::`vftable';
  v2 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 2) = 0LL;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>((__int64)this + 24);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::`vftable';
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IEdgeUiTouchInvocation,IEdgeUiDiscreteInvocation>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiDiscreteInvocation>'};
  *((_DWORD *)this + 11) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_BYTE *)this + 64) = 0;
  *(_QWORD *)this = &AppBarInvoker::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *v2 = &AppBarInvoker::`vftable'{for `IEdgeUiTouchInvocation'};
  *((_QWORD *)this + 4) = &AppBarInvoker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiDiscreteInvocation>'};
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 14) = -1;
  return this;
}
