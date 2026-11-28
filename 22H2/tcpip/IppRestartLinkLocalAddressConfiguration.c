/*
 * XREFs of IppRestartLinkLocalAddressConfiguration @ 0x1C008D3EC
 * Callers:
 *     IppReconnectAddresses @ 0x1C008D0D4 (IppReconnectAddresses.c)
 *     IppDadFailed @ 0x1C0162FE4 (IppDadFailed.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0164914 (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppRestartLinkLocalAddressConfiguration(__int64 a1)
{
  unsigned int v1; // r8d
  int v2; // edx
  unsigned __int64 v3; // r9
  bool v4; // zf
  unsigned int v5; // edx

  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 20LL) != 24 )
  {
    v1 = 1;
    if ( *(_DWORD *)(a1 + 544) == 1 )
    {
      v2 = *(_DWORD *)(a1 + 548);
      v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v4 = (_DWORD)v3 + v2 == 0;
      v5 = v3 + v2;
      *(_DWORD *)(a1 + 552) = v5;
      if ( v4 )
        *(_DWORD *)(a1 + 552) = 1;
      else
        v1 = v5;
      IppTimerUpdateNextExpirationTick(v3, v1);
    }
  }
}
