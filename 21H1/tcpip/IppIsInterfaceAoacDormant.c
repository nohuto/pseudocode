/*
 * XREFs of IppIsInterfaceAoacDormant @ 0x1C0153524
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C007BDB8 (IppHandleAddressLifetimeTimeout.c)
 *     IppRouteTimeout @ 0x1C016D6D0 (IppRouteTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppIsInterfaceAoacDormant(__int64 a1, __int64 a2)
{
  char v3; // al
  char v4; // r8

  v3 = NetioNcmFastCheckIsAoAcCapable(a1, a2);
  v4 = 0;
  if ( v3 && (*(_DWORD *)(*(_QWORD *)(a1 + 48) + 36LL) & 0x1000) != 0 )
    return (*(_BYTE *)(a1 + 412) & 4) != 0;
  return v4;
}
