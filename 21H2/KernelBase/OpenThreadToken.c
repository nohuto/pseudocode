/*
 * XREFs of OpenThreadToken @ 0x18002E080
 * Callers:
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x180103188 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall OpenThreadToken(HANDLE ThreadHandle, DWORD DesiredAccess, BOOL OpenAsSelf, PHANDLE TokenHandle)
{
  NTSTATUS v4; // eax

  v4 = NtOpenThreadToken(ThreadHandle, DesiredAccess, OpenAsSelf, TokenHandle);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v4);
  return 0;
}
