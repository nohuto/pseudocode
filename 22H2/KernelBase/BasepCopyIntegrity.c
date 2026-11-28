/*
 * XREFs of BasepCopyIntegrity @ 0x1800566E8
 * Callers:
 *     BaseCopyStream @ 0x180058C5C (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x18001B620 (WaitForSingleObjectEx.c)
 *     __security_check_cookie @ 0x18008ED40 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyIntegrity(void *a1, void *a2, __int16 a3, __int16 a4, int a5, HANDLE Event)
{
  unsigned int v6; // ebx
  NTSTATUS Status; // eax
  NTSTATUS v10; // eax
  _DWORD InputBuffer[2]; // [rsp+50h] [rbp-38h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF
  _WORD OutputBuffer[2]; // [rsp+68h] [rbp-20h] BYREF
  int v14; // [rsp+6Ch] [rbp-1Ch]

  v6 = 0;
  if ( a3 < 0 && (a5 & 0x4000000) != 0 && (a4 & 0x8000) == 0 )
  {
    Status = NtFsControlFile(a1, Event, 0LL, 0LL, &IoStatusBlock, 0x9027Cu, 0LL, 0, OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      InputBuffer[0] = OutputBuffer[0];
      InputBuffer[1] = v14;
      v10 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C280u, InputBuffer, 8u, 0LL, 0);
      if ( v10 == 259 )
      {
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
        v10 = IoStatusBlock.Status;
      }
      if ( v10 >= 0 )
        return 1;
    }
  }
  return v6;
}
