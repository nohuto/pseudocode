/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@UAGKXZ @ 0x69C31C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __stdcall CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::Release(void *lpMem)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v1 && lpMem )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)lpMem + 1);
    operator delete(lpMem);
  }
  return v1;
}
