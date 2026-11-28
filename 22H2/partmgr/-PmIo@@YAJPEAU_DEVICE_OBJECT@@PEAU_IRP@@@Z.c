/*
 * XREFs of ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001B00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000BBE0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x1C000FC78 (McTemplateK0pxxu_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall PmIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbp
  __int128 *v4; // rsi
  __int128 v5; // xmm0
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // di
  __int64 v9; // r15
  ULONG64 v10; // rax
  signed __int64 v11; // rbx
  __int64 v12; // rax
  void (__fastcall *v13)(struct _IRP *); // rax
  char v15; // r9
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r13
  int v24; // esi
  unsigned __int16 v25; // r8
  __int64 v26; // rax
  unsigned __int64 v27; // rcx
  __int64 v28; // rax
  PEPROCESS RequestorProcess; // rax
  int v30; // edx
  int v31; // ecx
  int v32; // r8d
  PEPROCESS v33; // r12
  PEPROCESS v34; // r15
  __int64 v35; // rdx
  unsigned __int64 v36; // [rsp+80h] [rbp+8h]
  unsigned __int64 v37; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = (__int128 *)*((_QWORD *)a2 + 23);
  v5 = *v4;
  v37 = 0LL;
  *(__int128 *)((char *)v4 - 72) = v5;
  *(__int128 *)((char *)v4 - 56) = v4[1];
  *(__int128 *)((char *)v4 - 40) = v4[2];
  *((_QWORD *)v4 - 3) = *((_QWORD *)v4 + 6);
  *((_BYTE *)v4 - 69) = 0;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *((unsigned int *)v4 + 4);
  *(_QWORD *)(v6 - 16) = PmIoCompletion;
  *(_QWORD *)(v6 - 8) = v7;
  *(_BYTE *)(v6 - 69) = -32;
  v8 = *(_BYTE *)(v2 + 704);
  v9 = *(_QWORD *)(v2 + 720);
  v10 = KeQueryUnbiasedInterruptTimePrecise(&v37);
  *((_QWORD *)v4 + 1) = v10;
  v11 = v10;
  if ( v8 )
  {
    *((_BYTE *)v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) > IoPriorityLow )
    {
      *((_BYTE *)v4 + 1) |= 2u;
      v15 = 1;
    }
    else
    {
      v15 = 0;
    }
    LODWORD(v36) = 1;
    HIDWORD(v36) = v15 != 0;
    v16 = v36 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 64), v36);
    v17 = 0LL;
    if ( (_DWORD)v16 == 1 || v15 && HIDWORD(v16) == 1 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v9 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
      if ( v18 )
      {
        if ( (_DWORD)v16 == 1 )
        {
          v19 = *(_QWORD *)(v9 + 80);
          if ( v11 > v19 )
            *(_QWORD *)(v18 + 40) += v11 - v19;
        }
        if ( v15 )
        {
          if ( HIDWORD(v16) == 1 )
          {
            v35 = *(_QWORD *)(v9 + 88);
            if ( v11 > v35 )
              *(_QWORD *)(v18 + 104) += v11 - v35;
          }
        }
      }
      if ( (_DWORD)v16 == 1 )
      {
        v20 = *(_QWORD *)(v9 + 80);
        if ( v11 > v20 )
          v17 = v11 - v20;
      }
    }
    if ( v17 )
    {
      v21 = *(_QWORD *)(v2 + 1144);
      if ( (unsigned __int8)PoEnergyEstimationEnabled() )
      {
        if ( v21 )
        {
          v22 = v17;
          v23 = 0LL;
          v24 = 5;
          v25 = 0;
          if ( *(_WORD *)v21 )
          {
            while ( 1 )
            {
              v26 = 32LL * v25;
              v27 = *(_QWORD *)(v26 + v21 + 24);
              v28 = *(unsigned int *)(v26 + v21 + 32);
              if ( v27 >= v22 )
                v27 = v22;
              v23 += v27 * v28;
              v22 -= v27;
              if ( !v22 )
                break;
              if ( ++v25 >= *(_WORD *)v21 )
                goto LABEL_26;
            }
            v24 = v25 + 1;
          }
LABEL_26:
          RequestorProcess = IoGetRequestorProcess(a2);
          v33 = *(PEPROCESS *)(v21 + 208);
          v34 = RequestorProcess;
          *(_DWORD *)(v21 + 232) = v24;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            McTemplateK0pxxu_EtwWriteTransfer(v31, v30, v32, (_DWORD)v33, v23, v17, v24);
          PsUpdateComponentPower(v33, 1LL, v23 / 0x2710);
          if ( v34 != v33 )
          {
            if ( v34 && !(unsigned __int8)ObReferenceObjectSafe(v34) )
              v34 = 0LL;
            if ( v33 )
              ObDereferenceObjectDeferDelete(v33);
          }
          *(_QWORD *)(v21 + 208) = v34;
        }
      }
    }
  }
  else
  {
    *((_BYTE *)v4 + 1) = 0;
  }
  v12 = *(_QWORD *)(v2 + 712);
  if ( v12 )
  {
    v13 = *(void (__fastcall **)(struct _IRP *))(v12 + 8);
    if ( v13 )
      v13(a2);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
}
