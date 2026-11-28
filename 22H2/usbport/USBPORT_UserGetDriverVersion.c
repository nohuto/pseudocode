/*
 * XREFs of USBPORT_UserGetDriverVersion @ 0x1C00402A8
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003F79C (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_UserGetDriverVersion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1987200103;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  *(_DWORD *)a3 = 3;
  *(_DWORD *)(a3 + 4) = 1536;
  *(_DWORD *)(a3 + 8) = 4;
  *(_WORD *)(a3 + 12) = 0;
  *(_DWORD *)(a2 + 12) = 32;
}
