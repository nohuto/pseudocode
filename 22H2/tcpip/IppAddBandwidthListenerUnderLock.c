/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C015489C
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C00325D0 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C0154988 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, _DWORD **a2)
{
  _DWORD *PoolWithTag; // rax
  __int64 v5; // r8
  __int64 v7; // rdx
  _DWORD *v8; // rax

  if ( *a2 )
  {
    ++**a2;
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x28uLL, 0x77625049u);
  *a2 = PoolWithTag;
  if ( PoolWithTag )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(a1 + 84) = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    v8 = *a2;
    *(_OWORD *)v8 = 0LL;
    *((_OWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    **a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v5,
      L"path bandwidth direction (IPNG)");
  return 3221225495LL;
}
