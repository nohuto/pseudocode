/*
 * XREFs of _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity____Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity______::_2_::FTMEventDelegate::_scalar_deleting_destructor_ @ 0x10201220
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int *__thiscall WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::OnlineId::UserIdentity____Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::OnlineId::UserIdentity______::_2_::FTMEventDelegate::_scalar_deleting_destructor_(
        int *this,
        char a2)
{
  void *v4; // [esp-4h] [ebp-20h]

  v4 = (void *)this[8];
  *this = (int)&off_1000C1C4;
  this[1] = (int)&off_1000C1A0;
  CloseHandle(v4);
  this[6] = -1073741823;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
