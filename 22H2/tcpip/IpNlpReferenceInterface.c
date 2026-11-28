/*
 * XREFs of IpNlpReferenceInterface @ 0x1C014EAB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0029FDC (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1C0063230 (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x1C009A590 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 **a1)
{
  __int64 *v1; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  void *v6; // r8

  v1 = *a1;
  if ( !IppFindInterfaceByRequest((__int64)a1) )
    return 3221226021LL;
  v4 = v1[5];
  v5 = *v1;
  if ( a1[3] )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 72LL * *(unsigned __int16 *)(v4 + 4) + 548), 2u);
  }
  else
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(v5 + 72LL * *(unsigned __int16 *)(v4 + 4) + 548)) )
    {
      IppDereferenceInterface(v6);
      return 3221226021LL;
    }
    a1[3] = (__int64 *)v6;
  }
  return 0LL;
}
