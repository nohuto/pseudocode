/*
 * XREFs of ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001780
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x1C0005670 (PmIsOverlap.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BBE0 (_guard_dispatch_icall_nop.c)
 *     PmRedirectRequest @ 0x1C000E9E8 (PmRedirectRequest.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x1C000FC78 (McTemplateK0pxxu_EtwWriteTransfer.c)
 */

NTSTATUS __fastcall PmWrite(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rax
  char v10; // di
  __int64 v11; // r15
  ULONG64 v12; // rax
  signed __int64 v13; // rbx
  __int64 v14; // rax
  void (__fastcall *v15)(struct _IRP *); // rax
  char v17; // r9
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // esi
  unsigned __int16 v28; // r9
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  PEPROCESS RequestorProcess; // rax
  int v33; // edx
  int v34; // ecx
  int v35; // r8d
  PEPROCESS v36; // r13
  PEPROCESS v37; // r15
  unsigned __int64 v38; // rdi
  char v39; // [rsp+28h] [rbp-50h]
  unsigned __int64 v40; // [rsp+80h] [rbp+8h]
  __int64 v41; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 520) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) == 0
      && *(_DWORD *)(v2 + 648) == 1
      && (unsigned __int8)PmIsOverlap(*((_QWORD *)a1 + 8), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
    {
      PmRedirectRequest(v2, a2);
      return 259;
    }
    else
    {
      v6 = *((_QWORD *)a1 + 8);
      v7 = *((_QWORD *)a2 + 23);
      QpcTimeStamp = 0LL;
      *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
      *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
      *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
      *(_BYTE *)(v7 - 69) = 0;
      v8 = *((_QWORD *)a2 + 23);
      v9 = *(unsigned int *)(v7 + 16);
      *(_QWORD *)(v8 - 16) = PmIoCompletion;
      *(_QWORD *)(v8 - 8) = v9;
      *(_BYTE *)(v8 - 69) = -32;
      v10 = *(_BYTE *)(v6 + 704);
      v11 = *(_QWORD *)(v6 + 720);
      v12 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v7 + 8) = v12;
      v13 = v12;
      if ( v10 )
      {
        *(_BYTE *)(v7 + 1) = 1;
        if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
        {
          v17 = 0;
        }
        else
        {
          *(_BYTE *)(v7 + 1) |= 2u;
          v17 = 1;
        }
        LODWORD(v40) = 1;
        HIDWORD(v40) = v17 != 0;
        v18 = v40 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 64), v40);
        v19 = 0LL;
        if ( (_DWORD)v18 == 1 || v17 && HIDWORD(v18) == 1 )
        {
          v20 = *(_QWORD *)(*(_QWORD *)(v11 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
          if ( v20 )
          {
            if ( (_DWORD)v18 == 1 )
            {
              v21 = *(_QWORD *)(v11 + 80);
              if ( v13 > v21 )
                *(_QWORD *)(v20 + 40) += v13 - v21;
            }
            if ( v17 )
            {
              if ( HIDWORD(v18) == 1 )
              {
                v22 = *(_QWORD *)(v11 + 88);
                if ( v13 > v22 )
                  *(_QWORD *)(v20 + 104) += v13 - v22;
              }
            }
          }
          if ( (_DWORD)v18 == 1 )
          {
            v23 = *(_QWORD *)(v11 + 80);
            if ( v13 > v23 )
              v19 = v13 - v23;
          }
        }
        if ( v19 )
        {
          v24 = *(_QWORD *)(v6 + 1144);
          if ( (unsigned __int8)PoEnergyEstimationEnabled() )
          {
            if ( v24 )
            {
              v25 = v19;
              v26 = 0LL;
              v41 = 0LL;
              v27 = 5;
              v28 = 0;
              if ( *(_WORD *)v24 )
              {
                while ( 1 )
                {
                  v29 = 32LL * v28;
                  v30 = *(_QWORD *)(v29 + v24 + 24);
                  v31 = *(unsigned int *)(v29 + v24 + 32);
                  if ( v30 >= v25 )
                    v30 = v25;
                  v26 += v30 * v31;
                  v41 = v26;
                  v25 -= v30;
                  if ( !v25 )
                    break;
                  if ( ++v28 >= *(_WORD *)v24 )
                    goto LABEL_31;
                }
                v27 = v28 + 1;
              }
LABEL_31:
              RequestorProcess = IoGetRequestorProcess(a2);
              v36 = *(PEPROCESS *)(v24 + 208);
              v37 = RequestorProcess;
              *(_DWORD *)(v24 + 232) = v27;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              {
                v39 = v19;
                v38 = v41;
                McTemplateK0pxxu_EtwWriteTransfer(v34, v33, v35, (_DWORD)v36, v41, v39, v27);
              }
              else
              {
                v38 = v41;
              }
              PsUpdateComponentPower(v36, 1LL, v38 / 0x2710);
              if ( v37 != v36 )
              {
                if ( v37 && !(unsigned __int8)ObReferenceObjectSafe(v37) )
                  v37 = 0LL;
                if ( v36 )
                  ObDereferenceObjectDeferDelete(v36);
              }
              *(_QWORD *)(v24 + 208) = v37;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v7 + 1) = 0;
      }
      v14 = *(_QWORD *)(v6 + 712);
      if ( v14 )
      {
        v15 = *(void (__fastcall **)(struct _IRP *))(v14 + 8);
        if ( v15 )
          v15(a2);
      }
      return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), a2);
    }
  }
  else
  {
    *((_DWORD *)a2 + 12) = -1073741662;
    *((_QWORD *)a2 + 7) = 0LL;
    IofCompleteRequest(a2, 0);
    return -1073741662;
  }
}
