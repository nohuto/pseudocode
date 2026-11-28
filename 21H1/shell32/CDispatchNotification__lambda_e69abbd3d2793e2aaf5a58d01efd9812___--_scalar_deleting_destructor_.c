/*
 * XREFs of CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812___::_scalar_deleting_destructor_ @ 0x69BC7C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CDispatchNotification__lambda_e69abbd3d2793e2aaf5a58d01efd9812___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
