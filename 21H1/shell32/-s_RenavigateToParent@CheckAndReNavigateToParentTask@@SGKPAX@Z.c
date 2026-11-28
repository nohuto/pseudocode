/*
 * XREFs of ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SGKPAX@Z @ 0x69CBC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SHCoInitialize@@YGJXZ @ 0x69913601 (-SHCoInitialize@@YGJXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ @ 0x69CBC1A6 (-_RenavigateToParent@CheckAndReNavigateToParentTask@@AAEXXZ.c)
 */

unsigned int __stdcall CheckAndReNavigateToParentTask::s_RenavigateToParent(LPVOID lpMem)
{
  HRESULT v1; // edi
  HANDLE ProcessHeap; // eax

  v1 = SHCoInitialize();
  if ( v1 >= 0 )
  {
    CheckAndReNavigateToParentTask::_RenavigateToParent((LPCITEMIDLIST *)lpMem);
    if ( !v1 )
      CoUninitialize();
  }
  if ( lpMem )
  {
    CoTaskMemFree(*((LPVOID *)lpMem + 1));
    CoTaskMemFree(*((LPVOID *)lpMem + 2));
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)lpMem + 3);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return 0;
}
