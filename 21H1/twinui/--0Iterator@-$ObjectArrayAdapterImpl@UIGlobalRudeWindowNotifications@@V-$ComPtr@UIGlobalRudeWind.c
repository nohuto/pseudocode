/*
 * XREFs of ??0Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QAE@QAV12@I@Z @ 0x100E3A21
 * Callers:
 *     _lambda_339b9bc9dde5a63317b0f34d5b0786c2_::operator() @ 0x100E3924 (_lambda_339b9bc9dde5a63317b0f34d5b0786c2_--operator().c)
 * Callees:
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E3A54 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@U.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

_DWORD *__thiscall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::Iterator(
        _DWORD *this,
        int a2,
        int a3)
{
  *this = a3;
  this[1] = 0;
  this[2] = a2;
  details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::GetCurrentObject(this);
  return this;
}
