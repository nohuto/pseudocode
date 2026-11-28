/*
 * XREFs of ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0___::_scalar_deleting_destructor_ @ 0x69D02180
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

CSafeServiceSite **__thiscall ServiceProviderImpl::Details::CServiceProviderImpl__lambda_387fce74aba94b8a2abcf962e4d28fd0___::_scalar_deleting_destructor_(
        CSafeServiceSite **lpMem,
        char a2)
{
  HANDLE ProcessHeap; // eax

  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(lpMem + 4);
  lpMem[2] = (CSafeServiceSite *)-1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
  return lpMem;
}
