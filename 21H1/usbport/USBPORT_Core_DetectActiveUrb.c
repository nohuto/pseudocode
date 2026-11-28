/*
 * XREFs of USBPORT_Core_DetectActiveUrb @ 0x1C0022470
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C0015320 (USBPORT_ProcessURB.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000AE88 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AEC8 (USBPORT_TxAcquireLock.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0038DF0 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_DetectActiveUrb(
        _QWORD *Object,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  int *v3; // r14
  char v7; // al
  __int64 v8; // r9
  KIRQL v9; // r12
  __int64 v10; // rdx
  _QWORD **v11; // r14
  _QWORD *i; // rsi
  __int64 v13; // rdx
  _QWORD *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v3 = (int *)Object[8];
  USBPORT_AssertSig((ULONG_PTR)v3, *v3, 0x4F444648u);
  v7 = USBPORT_TxAcquireLock((__int64)Object, 0LL);
  v8 = Object[8];
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_DWORD *)v10 = 811951682;
    *(_QWORD *)(v10 + 16) = BugCheckParameter4;
    *(_QWORD *)(v10 + 24) = BugCheckParameter3;
  }
  v11 = (_QWORD **)(v3 + 1108);
  for ( i = *v11; i != v11; i = (_QWORD *)*i )
  {
    v13 = Object[8];
    v14 = i - 2;
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845506114;
      *(_QWORD *)(v15 + 8) = i;
      *(_QWORD *)(v15 + 16) = v14[26];
      *(_QWORD *)(v15 + 24) = v14;
    }
    USBPORT_AssertSig((ULONG_PTR)(i - 2), *((_DWORD *)v14 + 12), 0x43787254u);
    v16 = v14[26];
    if ( v16 && v16 == BugCheckParameter3 )
    {
      USBPORT_SetMiniDumpData(Object);
      KeBugCheckEx(0xFEu, 4uLL, BugCheckParameter3, BugCheckParameter4, (ULONG_PTR)(i - 2));
    }
    v17 = v14[29];
    if ( v17 && v17 == BugCheckParameter4 )
    {
      USBPORT_SetMiniDumpData(Object);
      KeBugCheckEx(0xFEu, 2uLL, v14[26], BugCheckParameter3, BugCheckParameter4);
    }
  }
  v18 = Object[8];
  if ( *(_QWORD *)(v18 + 40) )
  {
    v19 = *(_QWORD *)(v18 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
    *(_DWORD *)v19 = 879060578;
    *(_QWORD *)(v19 + 16) = BugCheckParameter3;
  }
  USBPORT_ReleaseEpListLock((__int64)Object, v9);
}
