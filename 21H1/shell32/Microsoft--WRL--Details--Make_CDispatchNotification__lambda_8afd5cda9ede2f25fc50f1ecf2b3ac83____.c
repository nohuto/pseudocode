/*
 * XREFs of Microsoft::WRL::Details::Make_CDispatchNotification__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_____lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83__const_&_ @ 0x69BC6043
 * Callers:
 *     BeginInvoke__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83___ @ 0x69BC584A (BeginInvoke__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F81 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_CDispatchNotification__lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83_____lambda_8afd5cda9ede2f25fc50f1ecf2b3ac83__const___(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD *v3; // eax
  _DWORD *v4; // esi

  *a1 = 0;
  v3 = operator new(0x14u);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(v3);
    *v4 = &off_69815ED4;
    v4[3] = *a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v4 + 3);
    v4[4] = a2[1];
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v4 + 4);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(a1, (int)v4);
  }
  return a1;
}
