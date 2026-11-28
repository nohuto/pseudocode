/*
 * XREFs of PciBusInterface_GetBusData @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1C00111A0 (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_qDD @ 0x1C0011378 (WPP_RECORDER_SF_qDD.c)
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0012080 (memmove.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C001A9A4 (WPP_RECORDER_SF_DDDDDD_ea_1C001A9A4.c)
 *     PciReadRomImage @ 0x1C0068934 (PciReadRomImage.c)
 */

__int64 __fastcall PciBusInterface_GetBusData(__int64 a1, int a2, unsigned __int8 *a3, unsigned int a4, size_t Size)
{
  size_t v5; // r12
  int v6; // edi
  ULONG_PTR v8; // r14
  int v10; // r9d
  unsigned int v11; // r15d
  __int64 v12; // r13
  unsigned int v13; // ecx
  __int64 v14; // rbx
  __int64 v15; // rax
  unsigned int v16; // edx
  __int64 v17; // rax
  unsigned int v18; // r13d
  __int64 FailureData; // rax
  unsigned __int64 v20; // rcx
  unsigned int v21; // r10d
  unsigned int v22; // eax
  int v23; // edx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  __int64 v29; // rbx
  KIRQL v30; // bp
  _DWORD *v31; // rdx
  __int64 v33; // rcx
  char *v34; // rbx
  unsigned int v35; // r15d
  int v36; // ecx
  __int64 v37; // r8
  bool v38; // cc
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-B8h]
  __int64 v40; // [rsp+28h] [rbp-B0h]
  __int16 CurrentProcessorNumber; // [rsp+60h] [rbp-78h]
  unsigned int v42; // [rsp+64h] [rbp-74h]
  int v43; // [rsp+68h] [rbp-70h]
  unsigned __int16 CurrentThreadId; // [rsp+78h] [rbp-60h]
  unsigned __int16 CurrentProcessId; // [rsp+80h] [rbp-58h]
  __int64 v46; // [rsp+88h] [rbp-50h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+90h] [rbp-48h]
  void *retaddr; // [rsp+D8h] [rbp+0h]
  unsigned int v50; // [rsp+F8h] [rbp+20h] BYREF

  v5 = (unsigned int)Size;
  v6 = 0;
  v8 = a4;
  v10 = a2;
  v50 = 0;
  v11 = 0;
  v42 = -1;
  v43 = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 80);
    v46 = 0LL;
    if ( v12 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      LOBYTE(Size) = KfRaiseIrql(0xFu);
      SpinLock = (PKSPIN_LOCK)(v12 + 8);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
      v13 = *(_DWORD *)(v12 + 36);
      v43 = v13;
      if ( v13
        && (v42 = (v13 - 1) % PciCfgAccessLogSize, v14 = *(_QWORD *)(v12 + 40) + 48LL * v42, (*(_DWORD *)v14 & 2) == 0)
        && (*(_DWORD *)v14 & 1) != 0
        && *(_WORD *)(v14 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v14 + 6) == CurrentProcessId
        && *(_WORD *)(v14 + 8) == CurrentThreadId
        && *(void **)(v14 + 40) == retaddr )
      {
        v15 = KeQueryInterruptTimePrecise(&v46);
        ++*(_DWORD *)(v14 + 20);
        *(_QWORD *)(v14 + 32) = v15;
        v43 = *(_DWORD *)(v12 + 36) - 1;
      }
      else
      {
        v16 = v13 % PciCfgAccessLogSize;
        *(_DWORD *)(v12 + 36) = v13 + 1;
        v42 = v16;
        v14 = *(_QWORD *)(v12 + 40) + 48LL * v16;
        *(_DWORD *)v14 = 1;
        *(_WORD *)(v14 + 10) = v8;
        *(_WORD *)(v14 + 12) = v5;
        *(_QWORD *)(v14 + 40) = retaddr;
        *(_WORD *)(v14 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v14 + 6) = CurrentProcessId;
        *(_WORD *)(v14 + 8) = CurrentThreadId;
        v17 = KeQueryInterruptTimePrecise(&v46);
        *(_QWORD *)(v14 + 24) = v17;
        *(_QWORD *)(v14 + 32) = v17;
        *(_DWORD *)(v14 + 20) = 1;
      }
      *(_DWORD *)v14 &= ~4u;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      KeLowerIrql(Size);
      v10 = a2;
    }
  }
  v18 = 4;
  if ( (int)v8 + (int)v5 >= (unsigned int)v8 )
  {
    if ( v10 )
    {
      if ( v10 == 1382638416 )
      {
        v50 = v5;
        PciReadRomImage(a1, a2, (_DWORD)a3, 1382638416, (__int64)&v50);
        v11 = v50;
        goto LABEL_30;
      }
      FailureData = PciVerifierRetrieveFailureData(4LL);
      if ( !FailureData )
        goto LABEL_30;
      v40 = *(_QWORD *)(FailureData + 16);
      Timeout = (PLARGE_INTEGER)(FailureData + 8);
      VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 4LL, *(unsigned int *)(FailureData + 4));
    }
    v20 = *(_QWORD *)(a1 + 1400);
    v21 = 4096;
    v22 = 4096;
    v23 = 256;
    if ( (v20 & 0x10000) == 0 )
      v22 = 256;
    if ( (int)v8 + (int)v5 <= v22 )
    {
      if ( *(_DWORD *)(a1 + 1148) == 3 && *(_DWORD *)(a1 + 1096) == 4 )
      {
        v24 = *(_QWORD *)(a1 + 144);
        if ( *(_QWORD *)(v24 + 144) )
        {
          if ( (*(_DWORD *)(v24 + 728) & 0x100LL) == 0 )
            goto LABEL_25;
        }
        else if ( ((v20 >> 29) & 1) != 0 )
        {
LABEL_25:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
            {
              LOBYTE(v23) = 2;
              WPP_RECORDER_SF_qDD(
                *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
                v23,
                6,
                14,
                (__int64)&WPP_e806777088683995918c1fbaf8c269d6_Traceguids,
                a1,
                v8,
                v5);
            }
            v11 = v50;
          }
          memset(a3, 255, v5);
          goto LABEL_30;
        }
      }
      v33 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 728LL);
      if ( (v33 & 0x40000000) != 0 || (v33 & 0x4000000000LL) != 0 )
        goto LABEL_25;
      SpinLock = (PKSPIN_LOCK)KeGetCurrentIrql();
      if ( (unsigned __int8)SpinLock >= 2u )
      {
        v34 = (char *)a3;
      }
      else
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
        v21 = 4096;
        v34 = (char *)&PciConfigDoubleBuffer + v8;
      }
      v35 = v8 + v5;
      v36 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
      v37 = (32 * v36) | ((v36 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 28))))) >> 3) & 0x1F;
      if ( (*(_DWORD *)(a1 + 1400) & 0x10000) == 0 )
        v21 = 256;
      if ( v35 <= v21 )
      {
        LODWORD(v40) = v5;
        LODWORD(Timeout) = v8;
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64, char *, PLARGE_INTEGER, __int64))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               (v36 | (8 * (*(_DWORD *)(a1 + 32) & 0x1F | (32 * (unsigned int)*(unsigned __int16 *)(a1 + 28))))) >> 8,
               v37,
               v34,
               Timeout,
               v40) != (_DWORD)v5 )
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v8, 1uLL);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          WPP_RECORDER_SF_DDDDDD(
            *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
            *(_DWORD *)(a1 + 32) & 0x1F,
            v37,
            10,
            (_DWORD)Timeout,
            *(_DWORD *)(a1 + 28),
            *(_DWORD *)(a1 + 32) & 0x1F,
            (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
            v8,
            v5,
            v21);
        }
        memset(v34, 255, v5);
      }
      if ( !*(_BYTE *)(a1 + 49) )
        goto LABEL_61;
      v38 = (unsigned int)v8 <= 0x3C;
      if ( (unsigned int)v8 < 0x3C )
      {
        if ( v35 - 1 < 0x3C )
        {
LABEL_61:
          if ( (unsigned __int8)SpinLock < 2u )
          {
            memmove(a3, (char *)&PciConfigDoubleBuffer + v8, v5);
            KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
            KeLeaveCriticalRegion();
          }
          v11 = v5;
          goto LABEL_30;
        }
        v38 = (unsigned int)v8 <= 0x3C;
      }
      if ( v38 )
        v34[(unsigned int)(60 - v8)] = *(_BYTE *)(a1 + 908);
      goto LABEL_61;
    }
  }
LABEL_30:
  if ( v42 != -1 )
  {
    if ( a3 && v11 )
    {
      if ( v11 < 4 )
        v18 = v11;
      v25 = 0;
      v26 = v18;
      do
      {
        v27 = *a3++;
        v28 = v27 << v25;
        v25 += 8;
        v6 |= v28;
        --v26;
      }
      while ( v26 );
    }
    v29 = *(_QWORD *)(a1 + 80);
    v30 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 8));
    if ( *(_DWORD *)(v29 + 36) - v43 <= (unsigned int)PciCfgAccessLogSize )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v29 + 40) + 48LL * v42);
      *v31 |= 4u;
      v31[4] = v6;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v29 + 8));
    KeLowerIrql(v30);
  }
  return v11;
}
