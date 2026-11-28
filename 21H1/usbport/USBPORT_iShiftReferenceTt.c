/*
 * XREFs of USBPORT_iShiftReferenceTt @ 0x1C0007204
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005F5C (USBPORT_CloneDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_iShiftReferenceTt(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rbx
  KIRQL v8; // bp
  _QWORD **v9; // rdi
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v4);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  USBPORT_AssertSig(a2);
  v9 = (_QWORD **)(a2 + 48);
  v10 = *v9;
  while ( v10 != v9 )
  {
    v11 = v10;
    v10 = (_QWORD *)*v10;
    if ( *(v11 - 1) == a3 && *((_DWORD *)v11 - 5) == 1414819433 )
    {
      *(v11 - 1) = a4;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4688), v8);
}
