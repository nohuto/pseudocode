/*
 * XREFs of BasepCsvEnableDirectIO @ 0x1800E18CC
 * Callers:
 *     BaseCopyStream @ 0x180058C6C (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     CloseHandle @ 0x18002EC00 (CloseHandle.c)
 *     CreateEventA @ 0x180058910 (CreateEventA.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

int __fastcall BasepCsvEnableDirectIO(HANDLE FileHandle, HANDLE a2)
{
  HANDLE EventA; // rax
  _IO_STATUS_BLOCK ApcContext; // [rsp+50h] [rbp+17h] BYREF
  HANDLE hHandle[2]; // [rsp+60h] [rbp+27h]
  _DWORD InputBuffer[4]; // [rsp+70h] [rbp+37h] BYREF

  ApcContext = 0LL;
  hHandle[0] = 0LL;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  hHandle[1] = EventA;
  if ( EventA )
  {
    InputBuffer[0] = 3;
    if ( NtFsControlFile(FileHandle, EventA, 0LL, &ApcContext, &ApcContext, 0x902D4u, InputBuffer, 0x10u, 0LL, 0) == 259 )
      WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    LODWORD(EventA) = NtFsControlFile(
                        a2,
                        hHandle[1],
                        0LL,
                        &ApcContext,
                        &ApcContext,
                        0x902D4u,
                        InputBuffer,
                        0x10u,
                        0LL,
                        0);
    if ( (_DWORD)EventA == 259 )
      LODWORD(EventA) = WaitForSingleObjectEx(hHandle[1], 0xFFFFFFFF, 0);
    if ( hHandle[1] )
      LODWORD(EventA) = CloseHandle(hHandle[1]);
  }
  return (int)EventA;
}
