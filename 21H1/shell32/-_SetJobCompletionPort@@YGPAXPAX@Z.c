/*
 * XREFs of ?_SetJobCompletionPort@@YGPAXPAX@Z @ 0x69CF4295
 * Callers:
 *     ?_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF42DC (-_ShellExecuteRegAppWithJobObject@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

HANDLE __thiscall _SetJobCompletionPort(void *this)
{
  HANDLE IoCompletionPort; // esi
  DWORD v4; // [esp+0h] [ebp-10h]
  _DWORD JobObjectInformation[2]; // [esp+8h] [ebp-8h] BYREF

  IoCompletionPort = CreateIoCompletionPort((HANDLE)0xFFFFFFFF, 0, 0x100000000uLL, v4);
  if ( IoCompletionPort )
  {
    JobObjectInformation[0] = this;
    JobObjectInformation[1] = IoCompletionPort;
    if ( !SetInformationJobObject(this, JobObjectAssociateCompletionPortInformation, JobObjectInformation, 8u) )
    {
      CloseHandle(IoCompletionPort);
      return 0;
    }
  }
  return IoCompletionPort;
}
