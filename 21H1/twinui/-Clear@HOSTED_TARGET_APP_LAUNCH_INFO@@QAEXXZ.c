/*
 * XREFs of ?Clear@HOSTED_TARGET_APP_LAUNCH_INFO@@QAEXXZ @ 0x103685AF
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z @ 0x103691D0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UAGXPAUHWND__@@@Z.c)
 * Callees:
 *     ?Revoke@?$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101A47D4 (-Revoke@-$GitPtrSupportsAgile@UINilDelegate@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

void __thiscall HOSTED_TARGET_APP_LAUNCH_INFO::Clear(HOSTED_TARGET_APP_LAUNCH_INFO *this)
{
  *(GUID *)this = GUID_NULL;
  Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 4);
  Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 5);
  Windows::Internal::GitPtrSupportsAgile<Windows::Internal::INilDelegate>::Revoke((int *)this + 6);
}
