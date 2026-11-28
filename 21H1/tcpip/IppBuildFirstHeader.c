/*
 * XREFs of IppBuildFirstHeader @ 0x1C015CB60
 * Callers:
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015E020 (IppPacketizeDatagramsForHeaderBuild.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1C0098694 (NetioGetDataBufferIfSafe.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C009C580 (memmove.c)
 */

NDIS_STATUS __fastcall IppBuildFirstHeader(
        ULONG DataBackFill,
        PNET_BUFFER NetBuffer,
        __int64 a3,
        __int64 a4,
        char **a5,
        ULONG DataOffsetDelta,
        char a7)
{
  NDIS_STATUS result; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *DataBufferIfSafe; // rbx
  int v14; // [rsp+20h] [rbp-18h]

  result = NdisRetreatNetBufferDataStart(NetBuffer, DataOffsetDelta, DataBackFill, 0LL);
  if ( result >= 0 )
  {
    if ( (*(_BYTE *)(a4 + 176) & 2) != 0 )
    {
      CurrentMdl = NetBuffer->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      DataBufferIfSafe = &MappedSystemVa[NetBuffer->CurrentMdlOffset];
      memmove(DataBufferIfSafe, *(const void **)(a4 + 64), DataOffsetDelta);
      LOBYTE(v14) = a7;
      (*(void (__fastcall **)(__int64, char *, PNET_BUFFER, _QWORD, int))(a3 + 224))(
        a4,
        DataBufferIfSafe,
        NetBuffer,
        DataOffsetDelta,
        v14);
LABEL_10:
      *a5 = DataBufferIfSafe;
      return 0;
    }
    DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)NetBuffer, DataOffsetDelta, *(unsigned __int16 *)(a3 + 42));
    if ( !DataBufferIfSafe )
      return -1073741670;
    result = (*(__int64 (__fastcall **)(__int64, char *, PNET_BUFFER, _QWORD, char))(a3 + 232))(
               a4,
               DataBufferIfSafe,
               NetBuffer,
               DataOffsetDelta,
               a7);
    if ( result >= 0 )
      goto LABEL_10;
  }
  return result;
}
