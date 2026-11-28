/*
 * XREFs of ??_E?$CAsyncCallbackWithLambda@V_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_@@@@UAEPAXI@Z @ 0x100A0FE0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100C4CA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallback@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall CAsyncCallbackWithLambda<_lambda_fa5e0cc7b75e5cf55a5046b448c4cc86_>::`vector deleting destructor'(
        int *this,
        char a2)
{
  this[6] = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
