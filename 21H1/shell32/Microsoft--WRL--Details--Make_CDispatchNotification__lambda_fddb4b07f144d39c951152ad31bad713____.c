/*
 * XREFs of Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713_____lambda_fddb4b07f144d39c951152ad31bad713__const_&_ @ 0x69BC612F
 * Callers:
 *     BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713___ @ 0x69BC595B (BeginInvoke__lambda_fddb4b07f144d39c951152ad31bad713___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QAE@XZ @ 0x69BC6F81 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft.c)
 */

_DWORD *__fastcall Microsoft::WRL::Details::Make_CDispatchNotification__lambda_fddb4b07f144d39c951152ad31bad713_____lambda_fddb4b07f144d39c951152ad31bad713__const___(
        _DWORD *a1,
        int *a2)
{
  int *v3; // eax
  int *v4; // esi

  *a1 = 0;
  v3 = (int *)operator new(0x1Cu);
  v4 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(v3);
    *v4 = (int)&off_69815EAC;
    v4[3] = *a2;
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v4 + 3);
    v4[4] = a2[1];
    v4[5] = a2[2];
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v4 + 5);
    v4[6] = a2[3];
    Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(v4 + 6);
    Microsoft::WRL::ComPtr<IUnknown>::Attach(a1, (int)v4);
  }
  return a1;
}
