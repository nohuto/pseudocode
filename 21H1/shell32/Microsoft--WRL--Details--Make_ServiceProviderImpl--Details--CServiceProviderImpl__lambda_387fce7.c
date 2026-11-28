/*
 * XREFs of Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown___&__lambda_387fce74aba94b8a2abcf962e4d28fd0__const_&_ @ 0x69D0208B
 * Callers:
 *     ServiceProviderImpl::Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___ @ 0x69D0202C (ServiceProviderImpl--Make__lambda_387fce74aba94b8a2abcf962e4d28fd0___.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@@Details@WRL@Microsoft@@IAE@XZ @ 0x69D020FF (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIServiceProvider@@@Det.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0____IUnknown______lambda_387fce74aba94b8a2abcf962e4d28fd0__const___(
        _DWORD *a1,
        int *a2,
        int a3)
{
  _DWORD *v5; // esi
  void *v6; // ecx
  int v8; // [esp+Ch] [ebp-4h]

  *a1 = 0;
  v5 = operator new(0x14u);
  if ( v5 )
  {
    v8 = *a2;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IServiceProvider>(v5);
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IServiceProvider>::`vftable';
    if ( v6 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 4))(*(_DWORD *)(*(_DWORD *)v6 + 4), v6);
    *v5 = &off_6981C894;
    v5[4] = v8;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v5 + 4);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(a1, (int)v5);
  }
  return a1;
}
