/*
 * XREFs of QueueUserAPC2 @ 0x1800B3D70
 * Callers:
 *     QueueUserAPC @ 0x180075450 (QueueUserAPC.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     DbgPrint_0 @ 0x18008F1D4 (DbgPrint_0.c)
 */

BOOL __cdecl QueueUserAPC2(PAPCFUNC ApcRoutine, HANDLE Thread, ULONG_PTR Data, QUEUE_USER_APC_FLAGS Flags)
{
  NTSTATUS v8; // ecx
  NTSTATUS v10; // eax
  NTSTATUS v11; // ebx
  __int64 ApcArgument3; // rcx
  ULONG v13; // r8d
  NTSTATUS v14; // eax
  __int128 pvBuffer; // [rsp+40h] [rbp-18h] BYREF

  pvBuffer = 0LL;
  if ( (Flags & 0xFFFEFFFE) != 0 )
  {
    v8 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v8);
    return 0;
  }
  v10 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &pvBuffer, 0x10uLL, 0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    DbgPrint_0(
      "SXS: %s failing because RtlQueryInformationActivationContext() returned status %08lx\n",
      "QueueUserAPC2",
      v10);
    v8 = v11;
    goto LABEL_3;
  }
  ApcArgument3 = pvBuffer;
  if ( (BYTE8(pvBuffer) & 1) != 0 )
    ApcArgument3 = -1LL;
  v13 = Flags & 1 | 0x10000;
  if ( (Flags & 0x10000) == 0 )
    v13 = Flags & 1;
  v14 = NtQueueApcThreadEx2(Thread, 0LL, v13, RtlDispatchAPC, ApcRoutine, (PVOID)Data, (PVOID)ApcArgument3);
  if ( v14 < 0 )
  {
    v8 = v14;
    goto LABEL_3;
  }
  return 1;
}
