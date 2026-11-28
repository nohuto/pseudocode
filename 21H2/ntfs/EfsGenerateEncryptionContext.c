/*
 * XREFs of EfsGenerateEncryptionContext @ 0x1C00608C0
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     EfspDevCryptoSetup @ 0x1C00607A8 (EfspDevCryptoSetup.c)
 *     EfspCanOffloadCrypto @ 0x1C0061494 (EfspCanOffloadCrypto.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0286CB8 (AllocateAndSetContextDataBlock.c)
 *     FreeContextDataBlock @ 0x1C0286E00 (FreeContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0286EA8 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0287314 (SetKeyTable.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C028F398 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EfspTraceLogAssert @ 0x1C028F584 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsGenerateEncryptionContext(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        _DEVICE_OBJECT *a3,
        __int64 a4,
        _DWORD *a5,
        __int64 *a6)
{
  _DEVICE_OBJECT *v7; // r12
  bool v8; // r15
  void *v9; // r14
  char *PoolWithTag; // rax
  _OWORD *v11; // rdi
  int Status; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  char v21; // r15
  char *v22; // rax
  PIRP v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  bool v26[3]; // [rsp+51h] [rbp-97h] BYREF
  NTSTATUS v27; // [rsp+54h] [rbp-94h]
  __int64 v28; // [rsp+58h] [rbp-90h]
  char *v29; // [rsp+60h] [rbp-88h]
  char *v30; // [rsp+68h] [rbp-80h]
  struct _KEVENT Event; // [rsp+70h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK v32; // [rsp+88h] [rbp-60h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-50h] BYREF

  v7 = a3;
  v28 = 0LL;
  v8 = 0;
  v26[0] = 0;
  memset(&Event, 0, sizeof(Event));
  v32 = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4B736645u);
  v11 = PoolWithTag;
  v30 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  IoStatusBlock = 0LL;
  Status = ZwDeviceIoControlFile(
             FileHandle,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x39001Eu,
             PoolWithTag + 56,
             0x20u,
             PoolWithTag + 56,
             0x20u);
  v27 = Status;
  if ( Status >= 0 )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    *((_QWORD *)v11 + 6) = 0LL;
    v14 = 26128LL;
    *((_DWORD *)v11 + 1) = 26128;
    *(_DWORD *)v11 = 32;
    if ( v7 )
    {
      EfspCanOffloadCrypto(v7, 26128LL, a4, v26);
      v8 = v26[0];
      if ( v26[0] )
        v8 = (unsigned __int8)EfspIsCryptoOffloadTurnedOffByOverride() != 1;
    }
    if ( v8 )
    {
      *((_DWORD *)v11 + 2) = 1;
      LOBYTE(v14) = 0;
      v15 = 1LL;
    }
    else
    {
      *((_DWORD *)v11 + 2) = 0;
      LOBYTE(v14) = 1;
      v15 = 0LL;
    }
    KeyBlobBuffer = GetKeyBlobBufferEx(*((unsigned int *)v11 + 1), v14, v15);
    v17 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
    {
      Status = -1073741670;
      v27 = -1073741670;
      goto LABEL_31;
    }
    if ( (unsigned __int8)SetKeyTable(KeyBlobBuffer, a5, v11) )
    {
      if ( *a5 )
        EfspTraceLogAssert(v18, 5LL, 2787LL, 3221225473LL);
      *a5 = 0;
      v20 = AllocateAndSetContextDataBlock(v17);
      v28 = v20;
      if ( v20 )
      {
        *a6 = v20;
        v28 = 0LL;
        v7 = a3;
        if ( v8 )
        {
          Status = EfspDevCryptoSetup(a3, 0);
          v27 = Status;
          if ( Status >= 0 )
          {
            v21 = 1;
            v22 = (char *)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x6D736645u);
            v9 = v22;
            v29 = v22;
            if ( !v22 )
              goto LABEL_24;
            *(_OWORD *)v22 = 0LL;
            *((_OWORD *)v22 + 1) = 0LL;
            *((_WORD *)v22 + 2) = 21327;
            v22[6] = 1;
            *(_DWORD *)v22 = 0;
            *((_DWORD *)v22 + 4) = 0;
            *(_QWORD *)(v22 + 20) = 7LL;
            *((_DWORD *)v22 + 7) = 0;
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            v23 = IoBuildDeviceIoControlRequest(0x900DBu, a2, v9, 0x20u, 0LL, 0, 0, &Event, &v32);
            if ( v23 )
            {
              v24 = *((_QWORD *)v23 + 23);
              *(_WORD *)(v24 - 72) = 13;
              *(_QWORD *)(v24 - 24) = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 48LL);
              Status = IofCallDriver(a2, v23);
              v27 = Status;
              if ( Status == 259 )
              {
                KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                Status = v32.Status;
                v27 = v32.Status;
              }
              if ( Status >= 0 )
                goto LABEL_32;
              EfspTraceLogAssert(v25, 5LL, 2885LL, (unsigned int)Status);
              Status = -1073741790;
            }
            else
            {
LABEL_24:
              Status = -1073741670;
            }
            v27 = Status;
LABEL_32:
            ExFreePoolWithTag(v11, 0);
            if ( v9 )
              ExFreePoolWithTag(v9, 0);
            if ( Status < 0 && v21 == 1 )
              EfspDevCryptoSetup(v7, 1);
            return (unsigned int)Status;
          }
        }
LABEL_31:
        v21 = 0;
        goto LABEL_32;
      }
      Status = -1073741670;
      v27 = -1073741670;
    }
    else
    {
      ExFreeToNPagedLookasideList(v17[9], v17);
      Status = -1073741790;
      v27 = -1073741790;
      EfspTraceLogAssert(v19, 5LL, 2779LL, 3221225506LL);
    }
    v7 = a3;
    goto LABEL_31;
  }
  ExFreePoolWithTag(v11, 0);
  return (unsigned int)Status;
}
