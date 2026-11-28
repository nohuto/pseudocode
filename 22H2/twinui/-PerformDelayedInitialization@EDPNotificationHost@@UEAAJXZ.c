/*
 * XREFs of ?PerformDelayedInitialization@EDPNotificationHost@@UEAAJXZ @ 0x180041FC0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_1de351a44be34563282a3f1a91af2706_::operator() @ 0x180041EC0 (_lambda_1de351a44be34563282a3f1a91af2706_--operator().c)
 */

__int64 __fastcall EDPNotificationHost::PerformDelayedInitialization(EDPNotificationHost *this)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64)this - 40;
  lambda_1de351a44be34563282a3f1a91af2706_::operator()(&v2);
  return 0LL;
}
