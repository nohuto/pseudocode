/*
 * XREFs of RawEndSendMessages @ 0x1C008C4CC
 * Callers:
 *     RawSendMessagesDatagramsComplete @ 0x1C008C490 (RawSendMessagesDatagramsComplete.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C008BB08 (RawCleanupEndpoint.c)
 *     NetioRestoreNetBufferList @ 0x1C008C560 (NetioRestoreNetBufferList.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RawEndSendMessages(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  PMDL v7; // rcx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v11; // rcx

  v3 = *(_QWORD *)(a1 + 8);
  NetioRestoreNetBufferList(a2);
  v7 = *(PMDL *)a1;
  if ( *(_QWORD *)a1 )
  {
    if ( (v7->MdlFlags & 0x20) != 0 )
    {
      MmUnmapLockedPages(v7->MappedSystemVa, *(PMDL *)a1);
      v7 = *(PMDL *)a1;
    }
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)a1 = 0LL;
  }
  v8 = *(_DWORD *)(a2 + 140);
  if ( v8 < 0 )
    *(_DWORD *)(v3 + 40) = v8;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v3)(
      *(_QWORD *)(v3 + 8),
      *(unsigned int *)(a2 + 140),
      *(_QWORD *)(v3 + 32));
    v11 = *(_QWORD *)(v3 + 16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 16), 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)v11);
    FsbFree(v3);
  }
  FsbFree(a1);
  LOBYTE(v9) = a3;
  return NetioFreeNetBufferAndNetBufferList(a2, v9);
}
