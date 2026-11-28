/*
 * XREFs of KernelBaseBaseDllInitialize @ 0x180049670
 * Callers:
 *     KernelBaseDllInitialize @ 0x180049550 (KernelBaseDllInitialize.c)
 * Callees:
 *     _DllMainCRTStartupForGS2 @ 0x180090E28 (_DllMainCRTStartupForGS2.c)
 */

__int64 __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( a2 == 1 )
  {
    RtlInitializeCriticalSectionAndSpinCount(&CrtLock_Exit, 0xFA0u);
  }
  else if ( !a2 && !a3 )
  {
    RtlDeleteCriticalSection(&CrtLock_Exit);
  }
  DllMainCRTStartupForGS2(a1, a2, a3);
  return KernelBaseBaseDllInitialize(a1, a2, a3);
}
