/*
 * XREFs of USBPORT_SetGlobalEndpointState @ 0x1C000DAE0
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 *     USBPORT_CloseEndpoint @ 0x1C0006934 (USBPORT_CloseEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C000A060 (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 *     USBPORT_RebalanceEndpoints @ 0x1C0020CC8 (USBPORT_RebalanceEndpoints.c)
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0010D20 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_SetGlobalEndpointState(__int64 a1, ULONG_PTR a2, unsigned int a3)
{
  ULONG_PTR v3; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rsi
  KIRQL v9; // al
  KIRQL v10; // r14
  unsigned int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // esi

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F444648uLL, 0LL);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v7 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v7 = 829449587;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = a2;
    *(_QWORD *)(v7 + 24) = (int)a3;
  }
  if ( *(_DWORD *)(a2 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x50456368uLL, 0LL);
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4608));
  *(_DWORD *)(v8 + 4616) = 1;
  v10 = v9;
  v11 = USBPORT_iSetGlobalEndpointStateTx(a1, a2, a3, 0LL, 0LL, 0LL);
  v12 = *(_QWORD *)(a1 + 64);
  v13 = v11;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v12 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 4608), v10);
  return v13;
}
