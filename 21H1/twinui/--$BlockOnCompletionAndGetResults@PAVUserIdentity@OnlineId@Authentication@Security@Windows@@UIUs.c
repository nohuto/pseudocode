/*
 * XREFs of ??$BlockOnCompletionAndGetResults@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUserIdentity@2345@@@YGJPAU?$IAsyncOperation@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x101FFF01
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z @ 0x10202680 (-_GetAuthContext@CAuthenticationManager@@AAEJPAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@23@@@YGJPAU?$IAsyncOperation@PAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PAX@Z @ 0x1020068B (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PAVUserIdentity@OnlineId@Authentication@.c)
 */

int __thiscall BlockOnCompletionAndGetResults<Windows::Security::Authentication::OnlineId::UserIdentity *,Windows::Security::Authentication::OnlineId::IUserIdentity>(
        void *this,
        int *a2,
        int a3)
{
  int v4; // ecx
  int result; // eax

  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  result = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::OnlineId::UserIdentity *>>(v4);
  if ( result >= 0 )
    return (*(int (__thiscall **)(_DWORD, void *, int *))(*(_DWORD *)this + 32))(
             *(_DWORD *)(*(_DWORD *)this + 32),
             this,
             a2);
  return result;
}
