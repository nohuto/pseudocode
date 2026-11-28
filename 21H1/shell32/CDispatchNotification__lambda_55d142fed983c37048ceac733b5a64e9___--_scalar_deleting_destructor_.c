/*
 * XREFs of CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9___::_scalar_deleting_destructor_ @ 0x69BC7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CDispatchNotification__lambda_55d142fed983c37048ceac733b5a64e9___::_scalar_deleting_destructor_(
        int *lpMem,
        char a2)
{
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(lpMem + 5);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(lpMem + 3);
  lpMem[2] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
