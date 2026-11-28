/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@UAGKXZ @ 0x69CC1350
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __stdcall CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::Release(LPVOID lpMem)
{
  signed __int32 v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v1 && lpMem )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)lpMem + 1);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return v1;
}
