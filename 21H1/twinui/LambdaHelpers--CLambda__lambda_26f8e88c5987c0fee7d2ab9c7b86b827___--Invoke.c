/*
 * XREFs of LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___::Invoke @ 0x103F6030
 * Callers:
 *     <none>
 * Callees:
 *     ?IsUserOOBE@@YG_NXZ @ 0x100E4A4C (-IsUserOOBE@@YG_NXZ.c)
 *     ??$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x103F462C (--$HandleEvent@$0BC@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z.c)
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z @ 0x103F6180 (-LaunchHostApp@CXHHostAppManagerBase@@UAGJPBG@Z.c)
 */

int __stdcall LambdaHelpers::CLambda__lambda_26f8e88c5987c0fee7d2ab9c7b86b827___::Invoke(int a1)
{
  if ( IsUserOOBE() )
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<18,bool>();
  return CXHHostAppManagerBase::LaunchHostApp(
           (CXHHostAppManagerBase *)(*(_DWORD *)(a1 + 12) + 20),
           *(const unsigned __int16 **)(*(_DWORD *)(a1 + 12) + 32));
}
