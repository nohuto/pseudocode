/*
 * XREFs of CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::Invoke @ 0x100A8BA0
 * Callers:
 *     ?Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z @ 0x100A8B50 (-Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z @ 0x100A8324 (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AAEJ_N0@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__userpurge CAsyncCallbackWithLambda__lambda_9602f6fdc978b1f50a18b95ad9298e32___::Invoke@<eax>(
        const unsigned __int16 *a1@<edi>,
        unsigned int *a2@<esi>,
        int a3,
        int a4)
{
  return BroadcastDVRComponent::RegisterHotkeysCurrentThread(
           *(BroadcastDVRComponent **)(a3 + 28),
           a1,
           a2,
           *(_BYTE *)(a3 + 32),
           *(_BYTE *)(a3 + 33));
}
