/*
 * XREFs of IppEnumerateInterfaceAddresses @ 0x1C002A040
 * Callers:
 *     IppEnumerateAllAddresses @ 0x1C0029798 (IppEnumerateAllAddresses.c)
 *     IpEnumerateAllUnicastAddresses @ 0x1C0029CD0 (IpEnumerateAllUnicastAddresses.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0087234 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0093800 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A6EC0 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0161950 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppFillMulticastAddressRod @ 0x1C01636C0 (IppFillMulticastAddressRod.c)
 *     McTemplateK0qqqqbr3qq_EtwWriteTransfer @ 0x1C0165D64 (McTemplateK0qqqqbr3qq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppEnumerateInterfaceAddresses(__int64 a1, PVOID *a2, int a3, __int64 *a4, unsigned int *a5)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v10; // rax
  KIRQL v11; // r12
  unsigned int v12; // ebx
  _QWORD *PoolWithTag; // r15
  __int64 v14; // rbp
  PVOID *v15; // rax
  __int64 v16; // r8
  PVOID *v17; // r9
  unsigned int LockArray_high; // eax
  int v19; // eax
  unsigned int *v20; // r12
  __int64 v21; // rbx
  unsigned int v22; // r14d
  __int64 v23; // rsi
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // r8
  _BYTE *v28; // r10
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r11
  unsigned __int64 v32; // rcx
  unsigned int v33; // eax
  int v34; // eax
  unsigned int v35; // eax
  int v36; // eax
  int v37; // ebx
  __int64 v38; // r12
  int v39; // ecx
  _DWORD *v40; // rax
  int v41; // ecx
  _QWORD *v42; // rcx
  __int64 v43; // rdx
  __int128 v44; // xmm0
  __int64 v45; // r8
  unsigned int v46; // eax
  int v47; // eax
  unsigned int v48; // ebx
  __int64 v50; // rdx
  unsigned int v51; // edx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // eax
  __int64 v55; // rcx
  __int64 v56; // r12
  __int64 v57; // r12
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // r8
  char *v61; // rax
  int v62; // eax
  int v63; // edx
  _DWORD *v64; // r8
  int v65; // ebx
  _DWORD *v66; // r10
  __int64 v67; // r8
  int DeleteCount; // [rsp+28h] [rbp-130h]
  int Size; // [rsp+70h] [rbp-E8h]
  unsigned int Sizea; // [rsp+70h] [rbp-E8h]
  __int64 v71; // [rsp+78h] [rbp-E0h]
  int v72; // [rsp+78h] [rbp-E0h]
  unsigned int v73; // [rsp+80h] [rbp-D8h]
  _WORD *v74; // [rsp+88h] [rbp-D0h]
  __int64 v75; // [rsp+88h] [rbp-D0h]
  __int64 v76; // [rsp+88h] [rbp-D0h]
  _DWORD *v77; // [rsp+90h] [rbp-C8h]
  char *v78; // [rsp+90h] [rbp-C8h]
  int v79; // [rsp+98h] [rbp-C0h]
  __int64 v81; // [rsp+A0h] [rbp-B8h]
  __int64 v82; // [rsp+B0h] [rbp-A8h]
  char *v83; // [rsp+B8h] [rbp-A0h]
  __int64 v84; // [rsp+C0h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+C8h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E0h] [rbp-78h] BYREF
  PVOID RestartKey[2]; // [rsp+F8h] [rbp-60h] BYREF
  __int128 v88; // [rsp+108h] [rbp-50h] BYREF

  v5 = a1 + 392;
  v6 = *(_QWORD *)(a1 + 16);
  v81 = a4[2];
  v79 = *((_DWORD *)a4 + 22);
  v10 = *a4;
  *(_OWORD *)RestartKey = 0LL;
  v88 = 0LL;
  v83 = *(char **)(v10 + 32);
  v73 = 0;
  v11 = KfRaiseIrql(2u);
  memset(&v85, 0, sizeof(v85));
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v85);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
  }
  v12 = *((_DWORD *)a2 + 4);
  if ( !v12 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    KeLowerIrql(v11);
    return v73;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v12, 0x676E7049u);
  if ( !PoolWithTag )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
    v48 = -1073741670;
    KeLowerIrql(v11);
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v60,
        L"local address array (IPNG)");
    return v48;
  }
  v14 = 0LL;
  do
  {
    if ( a2[1] )
    {
      v15 = (PVOID *)RestartKey[1];
      if ( !RestartKey[1] )
        v15 = (PVOID *)*a2;
      if ( v15 == a2 )
      {
        RestartKey[1] = 0LL;
        v15 = 0LL;
      }
      else
      {
        RestartKey[1] = *v15;
      }
    }
    else
    {
      Sizea = *((_DWORD *)*a2 + 22);
      v76 = *((unsigned int *)*a2 + 20);
      v61 = (char *)RtlEnumerateGenericTableLikeADirectory(
                      (PRTL_AVL_TABLE)*a2,
                      0LL,
                      0LL,
                      1u,
                      &RestartKey[1],
                      (PULONG)RestartKey,
                      (char *)&v88 - v76);
      v78 = v61;
      if ( !v61 )
        break;
      memmove(&v88, &v61[v76], Sizea);
      v15 = (PVOID *)(v78 - 32);
    }
    if ( !v15 )
      break;
    v16 = (__int64)*(v15 - 5);
    v17 = v15 - 9;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( *(_DWORD *)(v16 + 20) == 64 )
      v19 = LockArray_high & 0x3F;
    else
      v19 = LockArray_high % *(_DWORD *)(v16 + 20);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v16 + (unsigned int)(*(_DWORD *)(v16 + 16) * v19)),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 24), 2uLL);
    PoolWithTag[v14] = v17;
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < v12 );
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 400));
  KeLowerIrql(v11);
  qsort(PoolWithTag, (unsigned int)v14, 8uLL, IppAddressCompare);
  v20 = a5;
  v21 = 0LL;
  Size = 0;
  v22 = *a5;
  if ( !(_DWORD)v14 )
    goto LABEL_50;
  do
  {
    v23 = PoolWithTag[v21];
    if ( v79 != v22 )
    {
      if ( a3 != 1 )
      {
        if ( a3 == 3 )
        {
          v55 = a4[7];
          v56 = a4[9];
          if ( v55 )
            IppFillMulticastAddressRod(PoolWithTag[v21], v55 + 12LL * v22);
          if ( v56 )
          {
            *(_DWORD *)(v56 + 4LL * v22) = 0;
            *(_DWORD *)(v56 + 4LL * v22) = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
          }
        }
LABEL_41:
        if ( v83 == &Ipv4Global )
        {
          v50 = 2LL * v22;
          *(_OWORD *)(v81 + 8 * v50) = 0LL;
          *(_DWORD *)(v81 + 8 * v50 + 8) = ***(_DWORD ***)(v23 + 16);
          *(_QWORD *)(v81 + 8 * v50) = v6;
        }
        else
        {
          v43 = v81 + 24LL * v22;
          *(_OWORD *)v43 = 0LL;
          *(_QWORD *)(v43 + 16) = 0LL;
          v44 = *(_OWORD *)**(_QWORD **)(v23 + 16);
          *(_QWORD *)v43 = v6;
          *(_OWORD *)(v43 + 8) = v44;
        }
        if ( *(_DWORD *)(v23 + 24) != 3 )
        {
          v45 = *(_QWORD *)(v23 + 32);
          v46 = HIDWORD(KeGetPcr()[1].LockArray);
          if ( *(_DWORD *)(v45 + 20) == 64 )
            v47 = v46 & 0x3F;
          else
            v47 = v46 % *(_DWORD *)(v45 + 20);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v45 + (unsigned int)(*(_DWORD *)(v45 + 16) * v47)),
                  0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
            && !_InterlockedAdd64((volatile signed __int64 *)(v45 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
          {
            IppCleanupLocalAddress(v23);
          }
LABEL_47:
          ++v22;
          goto LABEL_48;
        }
        v57 = *(_QWORD *)(v23 + 8);
        memset(&LockHandle, 0, sizeof(LockHandle));
        _InterlockedIncrement((volatile signed __int32 *)(v57 + 152));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v57 + 392), &LockHandle);
        while ( *(_DWORD *)(v57 + 400) )
          ;
        v58 = *(_QWORD *)(v23 + 32);
        v59 = *(_QWORD *)(v23 + 8);
        v75 = v59;
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v58
                                          + (unsigned int)(*(_DWORD *)(v58 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v58 + 20)))),
                0xFFFFFFFFFFFFFFFEuLL) & 1) == 0
          || _InterlockedAdd64((volatile signed __int64 *)(v58 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
        {
LABEL_81:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( *(int *)(v57 + 152) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 152), 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(v57 + 144),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v57);
          goto LABEL_47;
        }
        if ( *(_QWORD *)(v23 + 72) == v23 + 72 )
        {
LABEL_117:
          if ( (byte_1C0206DA4 & 0x10) != 0 )
          {
            v66 = *(_DWORD **)v59;
            v67 = *(_QWORD *)(*(_QWORD *)v59 + 40LL);
            if ( (char *)v67 == &Ipv4Global )
            {
              if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v59 + 412) & 2) != 0) )
                McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  (unsigned int)&IP_ADDRESS_DELETED,
                  v67,
                  *(_DWORD *)(v59 + 8),
                  *(_QWORD *)(v67 + 8),
                  DeleteCount,
                  0,
                  0LL,
                  0,
                  ***(_DWORD ***)(v23 + 16),
                  0LL,
                  4,
                  *v66);
            }
            else if ( dword_1C01FED64 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v59 + 412) & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&IP_ADDRESS_DELETED,
                v67,
                *(_DWORD *)(v59 + 8),
                *(_QWORD *)(v67 + 8),
                DeleteCount,
                0,
                0LL,
                *(unsigned __int16 *)(*(_QWORD *)(v67 + 16) + 6LL),
                0,
                **(_QWORD **)(v23 + 16),
                6,
                *v66);
            }
          }
          IppCleanupLocalAddress(v23);
          goto LABEL_81;
        }
        IppDeleteAdaptiveTableEntry(v59 + 680);
        v63 = *(_DWORD *)(v23 + 216);
        v84 = *(_QWORD *)(v23 + 208);
        v72 = v63;
        if ( (byte_1C0206DAC & 0x10) != 0 )
        {
          v64 = *(_DWORD **)(v23 + 8);
          if ( *(char **)(*(_QWORD *)v64 + 40LL) == &Ipv4Global )
          {
            if ( dword_1C01FED64 != 1 )
              goto LABEL_113;
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              (_DWORD)v64,
              0,
              v64[2],
              ***(_DWORD ***)(v23 + 16),
              0,
              0LL,
              v63,
              0);
          }
          else
          {
            if ( dword_1C01FED64 != 1 )
              goto LABEL_113;
            McTemplateK0qqqqbr3qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCPIP_IP_GROUP_CHANGE_AT_FL,
              (_DWORD)v64,
              0,
              v64[2],
              0,
              16,
              **(_QWORD **)(v23 + 16),
              v63,
              0);
          }
          v63 = v72;
        }
LABEL_113:
        if ( v63 <= 0 )
        {
          v59 = v75;
        }
        else
        {
          v65 = v72;
          do
          {
            --v65;
            (*(void (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v23 + 8) + 120LL) + 24LL) + 40LL))(&v84);
          }
          while ( v65 > 0 );
          LODWORD(v21) = Size;
          v59 = v75;
        }
        goto LABEL_117;
      }
      v24 = a4[5];
      v25 = a4[9];
      v26 = a4[7];
      v71 = v25;
      if ( !v24 )
      {
LABEL_27:
        if ( !v26 )
        {
LABEL_39:
          if ( v25 )
          {
            v42 = (_QWORD *)(v25 + 8LL * v22);
            *v42 = 0LL;
            *v42 = *(_QWORD *)(v23 + 64);
          }
          goto LABEL_41;
        }
        v37 = 0;
        v38 = v26 + 8LL * v22;
        *(_QWORD *)v38 = 0LL;
        v77 = *(_DWORD **)(v23 + 8);
        v74 = **(_WORD ***)(v23 + 16);
        v82 = *(_QWORD *)(*(_QWORD *)v77 + 40LL);
        v39 = (*(__int64 (**)(void))(v82 + 160))();
        if ( v39 != 14 )
        {
          if ( *(_WORD *)(v82 + 28) == 23 )
          {
            if ( *v74 || v74[1] || v74[2] || v74[3] || v74[4] || v74[5] || v74[6] || v74[7] != 256 )
            {
LABEL_31:
              if ( v39 <= 1 )
              {
                v40 = v77 + 2;
              }
              else if ( v39 >= 14 )
              {
                v40 = *(_DWORD **)v77;
              }
              else
              {
                v40 = &v77[v39 + 194];
              }
              v37 = *v40 & 0xFFFFFFF;
            }
          }
          else if ( *(_BYTE *)v74 != 127 )
          {
            goto LABEL_31;
          }
        }
        *(_DWORD *)v38 = v37;
        v41 = *(_DWORD *)(v23 + 104);
        if ( v41 == 4 && !*(_DWORD *)(*(_QWORD *)(v23 + 8) + 40LL) )
          v41 = 3;
        LODWORD(v21) = Size;
        v25 = v71;
        *(_DWORD *)(v38 + 4) = v41;
        goto LABEL_39;
      }
      v27 = v24 + 28LL * v22;
      v28 = *(_BYTE **)(v23 + 8);
      v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v31 = *(_QWORD *)(*(_QWORD *)v28 + 40LL);
      *(_OWORD *)v27 = 0LL;
      *(_QWORD *)(v27 + 16) = 0LL;
      v32 = (v30 + ((v29 - v30) >> 1)) >> 8;
      *(_DWORD *)(v27 + 24) = 0;
      v33 = *(_DWORD *)(v23 + 148);
      if ( v33 == -1 )
        goto LABEL_22;
      v51 = v32 - *(_DWORD *)(v23 + 152);
      if ( v51 >= v33 )
      {
        v52 = 0;
      }
      else
      {
        v52 = v33 - v51;
        if ( v52 == -1 )
        {
LABEL_22:
          v34 = -1;
          goto LABEL_23;
        }
      }
      v34 = v52 >> 1;
LABEL_23:
      *(_DWORD *)v27 = v34;
      v35 = *(_DWORD *)(v23 + 144);
      if ( v35 == -1 )
      {
LABEL_24:
        v36 = -1;
LABEL_25:
        *(_DWORD *)(v27 + 4) = v36;
        *(_DWORD *)(v27 + 8) = (int)(*(_DWORD *)(v23 + 60) << 24) >> 28;
        *(_DWORD *)(v27 + 12) = (int)(*(_DWORD *)(v23 + 60) << 28) >> 28;
        *(_BYTE *)(v27 + 16) = *(_BYTE *)(v23 + 160);
        *(_BYTE *)(v27 + 17) = *(_BYTE *)(v23 + 56) & 1;
        *(_DWORD *)(v27 + 20) = *(_DWORD *)(v23 + 176);
        *(_BYTE *)(v27 + 24) = *(_BYTE *)(v23 + 56) >> 7;
        *(_BYTE *)(v27 + 25) = *(_BYTE *)(v23 + 138);
        if ( *(_BYTE *)(v23 + 60) == 21
          && (TcpipPortTrackerMode == 2 || TcpipPortTrackerMode == 1 && TcpipProductType == 194) )
        {
          v25 = v71;
          if ( (v28[409] & 8) == 0 )
          {
            v62 = *(_DWORD *)(v27 + 8);
            if ( !*(_DWORD *)(v31 + 19776) )
              v62 = 4;
            *(_DWORD *)(v27 + 8) = v62;
          }
        }
        else
        {
          v25 = v71;
        }
        goto LABEL_27;
      }
      v53 = v32 - *(_DWORD *)(v23 + 152);
      if ( v53 >= v35 )
      {
        v54 = 0;
      }
      else
      {
        v54 = v35 - v53;
        if ( v54 == -1 )
          goto LABEL_24;
      }
      v36 = v54 >> 1;
      goto LABEL_25;
    }
    IppDereferenceLocalAddress(PoolWithTag[v21]);
    v73 = 261;
LABEL_48:
    v21 = (unsigned int)(v21 + 1);
    Size = v21;
  }
  while ( (unsigned int)v21 < (unsigned int)v14 );
  v20 = a5;
LABEL_50:
  *v20 = v22;
  ExFreePoolWithTag(PoolWithTag, 0x676E7049u);
  return v73;
}
