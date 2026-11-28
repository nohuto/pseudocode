/*
 * XREFs of USBPORT_ReferenceAllDeviceHandles @ 0x1C003D1C0
 * Callers:
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003C254 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_RundownHostController @ 0x1C003E668 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_ReferenceAllDeviceHandles(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  ULONG_PTR v6; // rbx
  KSPIN_LOCK *v7; // r15
  KIRQL v8; // al
  _QWORD *v9; // r12
  unsigned int v10; // esi
  _QWORD *v11; // r14
  KIRQL v12; // r13
  volatile signed __int32 *v13; // rbp
  _QWORD *PoolWithTag; // rax
  _QWORD *v15; // rbx
  volatile signed __int32 **v16; // rdx
  volatile signed __int32 *v17; // rax
  _QWORD *v18; // rbx
  _QWORD *v19; // rax

  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  v7 = (KSPIN_LOCK *)(v6 + 4672);
  a6[1] = a6;
  *a6 = a6;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4672));
  v9 = (_QWORD *)(v6 + 4640);
  v10 = 0;
  v11 = *(_QWORD **)(v6 + 4640);
  v12 = v8;
  while ( v11 != v9 )
  {
    v13 = (volatile signed __int32 *)(v11 - 20);
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x48uLL, 0x70627375u);
    v15 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v10 = -1073741670;
      break;
    }
    memset(PoolWithTag, 0, 0x48uLL);
    v15[1] = v13;
    *(_DWORD *)v15 = 1383490884;
    v15[2] = a2;
    *((_DWORD *)v15 + 1) = a4;
    v15[3] = 0LL;
    *((_BYTE *)v15 + 48) = 1;
    _InterlockedIncrement(v13 + 12);
    v16 = (volatile signed __int32 **)*((_QWORD *)v13 + 28);
    v17 = (volatile signed __int32 *)(v15 + 4);
    if ( *v16 != v13 + 54
      || (*(_QWORD *)v17 = v13 + 54,
          v18 = v15 + 7,
          *((_QWORD *)v17 + 1) = v16,
          *v16 = v17,
          *((_QWORD *)v13 + 28) = v17,
          v19 = (_QWORD *)a6[1],
          (_QWORD *)*v19 != a6) )
    {
      __fastfail(3u);
    }
    *v18 = a6;
    v18[1] = v19;
    *v19 = v18;
    a6[1] = v18;
    v11 = (_QWORD *)*v11;
  }
  KeReleaseSpinLock(v7, v12);
  return v10;
}
