/*
 * XREFs of ?_EventAPCProc@CMountPoint@@CGXK@Z @ 0x699784D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall CMountPoint::_EventAPCProc(void *pData)
{
  DWORD savedregs; // [esp+0h] [ebp+0h]

  if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CMountPoint::_EventProc, pData, 0x28u, 0) )
    VirtualFree(pData, 0x800000000000uLL, savedregs);
}
