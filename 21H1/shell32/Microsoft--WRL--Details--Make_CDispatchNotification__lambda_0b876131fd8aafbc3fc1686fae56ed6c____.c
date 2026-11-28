/*
 * XREFs of Microsoft::WRL::Details::Make_CDispatchNotification__lambda_0b876131fd8aafbc3fc1686fae56ed6c_____lambda_0b876131fd8aafbc3fc1686fae56ed6c__const_&_ @ 0x69BC5F95
 * Callers:
 *     BeginInvoke__lambda_0b876131fd8aafbc3fc1686fae56ed6c___ @ 0x69BC5794 (BeginInvoke__lambda_0b876131fd8aafbc3fc1686fae56ed6c___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F81 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_CDispatchNotification__lambda_0b876131fd8aafbc3fc1686fae56ed6c_____lambda_0b876131fd8aafbc3fc1686fae56ed6c__const___(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi

  *a1 = 0;
  v4 = operator new(0x10u);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(v4);
    *v5 = &off_69815F10;
    v5[3] = *a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v5 + 3);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(a1, (int)v5);
  }
  return a1;
}
