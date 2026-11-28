/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::_scalar_deleting_destructor_ @ 0x180595CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180060F50 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 *__fastcall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_f1e32a663525b7d89d40c89275a000c6___::_scalar_deleting_destructor_(
        __int64 *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(lpMem + 3);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
