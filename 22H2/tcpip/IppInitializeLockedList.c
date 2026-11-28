/*
 * XREFs of IppInitializeLockedList @ 0x1C014C254
 * Callers:
 *     IppInitializeProtocolGlobals @ 0x1C014C28C (IppInitializeProtocolGlobals.c)
 *     IppStartFlc @ 0x1C014C5C0 (IppStartFlc.c)
 *     IppStartInterfaceManager @ 0x1C0152E60 (IppStartInterfaceManager.c)
 *     IppCreateCompartment @ 0x1C01674D0 (IppCreateCompartment.c)
 *     IppStartNlp @ 0x1C0172270 (IppStartNlp.c)
 * Callees:
 *     <none>
 */

void __fastcall IppInitializeLockedList(__int64 a1)
{
  *(_QWORD *)(a1 + 24) = a1 + 16;
  *(_QWORD *)(a1 + 16) = a1 + 16;
  KeInitializeSpinLock((PKSPIN_LOCK)a1);
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 32) = 0;
}
