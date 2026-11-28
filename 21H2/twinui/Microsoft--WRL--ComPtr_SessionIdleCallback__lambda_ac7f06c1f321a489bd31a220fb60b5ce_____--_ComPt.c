/*
 * XREFs of Microsoft::WRL::ComPtr_SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce_____::_ComPtr_SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce_____ @ 0x18022DE04
 * Callers:
 *     _DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector_::_1_::dtor$1 @ 0x1800F83D6 (_DesktopSingleViewShellExperiencePersonality--RegisterSessionIdleDetector_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800860A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr_SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce_____::_ComPtr_SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce_____(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
             result,
             a2);
  }
  return result;
}
