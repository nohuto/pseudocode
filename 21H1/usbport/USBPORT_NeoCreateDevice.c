/*
 * XREFs of USBPORT_NeoCreateDevice @ 0x1C0007F6C
 * Callers:
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x1C0007C50 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x1C0034D20 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00064D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_ClosePipe @ 0x1C00067A8 (USBPORT_ClosePipe.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0007DF4 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_EtwWriteHcDeviceData1 @ 0x1C0008A9C (USBPORT_EtwWriteHcDeviceData1.c)
 *     USBPORT_SendCommand @ 0x1C000BA80 (USBPORT_SendCommand.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BF10 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CD54 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x1C00180C0 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_GetTt @ 0x1C001DF8C (USBPORT_GetTt.c)
 *     memmove @ 0x1C0022700 (memmove.c)
 *     memset @ 0x1C00229C0 (memset.c)
 *     USBPORT_DereferenceTt @ 0x1C003CDA8 (USBPORT_DereferenceTt.c)
 */

__int64 __fastcall USBPORT_NeoCreateDevice(
        ULONG_PTR *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 a4,
        _OWORD *a5,
        size_t Size,
        unsigned __int16 a7,
        __int64 a8,
        const void **a9)
{
  size_t v9; // rbx
  unsigned __int16 v10; // bp
  struct _KEVENT *v14; // rax
  ULONG_PTR v15; // rsi
  _OWORD *v16; // rax
  const void **v17; // rdi
  __int64 v18; // rax
  void **v19; // rbp
  PVOID PoolWithTag; // rax
  PVOID v21; // r13
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // eax
  int v25; // eax
  int v26; // ebp
  _WORD *v27; // rax
  _WORD *v28; // r13
  unsigned __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // rdx
  KIRQL v32; // bl
  ULONG_PTR *v33; // r9
  ULONG_PTR v34; // rdx
  __int64 v35; // r8
  signed __int32 v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v41; // rdx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 Tt; // rax
  __int64 v45; // rdx
  int v46; // [rsp+20h] [rbp-68h]
  int v47; // [rsp+20h] [rbp-68h]
  ULONG_PTR v48; // [rsp+48h] [rbp-40h]
  __int64 v50; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int16 v51; // [rsp+A8h] [rbp+20h]

  v51 = a4;
  v9 = Size;
  v10 = a4;
  if ( Size )
  {
    memset((void *)(Size + 20), 0, 0x40uLL);
    *(_DWORD *)(v9 + 4) = 0;
  }
  v48 = a2[8];
  USBPORT_AssertSig(v48);
  if ( a1 )
  {
    *a1 = 0LL;
    v14 = USBPORT_AllocDeviceHandle((__int64)a2);
    v15 = (ULONG_PTR)v14;
    if ( v14 )
    {
      *(_QWORD *)&v14[20].Header.Lock = v14;
      v16 = a5;
      if ( a5 )
      {
        *(_OWORD *)(v15 + 492) = *a5;
        *(_QWORD *)(v15 + 508) = *((_QWORD *)v16 + 2);
        *(_DWORD *)(v15 + 516) = *((_DWORD *)v16 + 6);
      }
      v17 = a9;
      *(_QWORD *)(v15 + 240) = a8;
      if ( v17 )
      {
        if ( v17[1] )
        {
          v18 = *(unsigned __int16 *)v17;
          if ( (_WORD)v18 )
          {
            v19 = (void **)(v15 + 472);
            if ( v15 != -472LL )
            {
              *v19 = 0LL;
              Size = v18 + 2;
              PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v18 + 2, 0x70627375u);
              v21 = PoolWithTag;
              if ( PoolWithTag )
              {
                memset(PoolWithTag, 0, Size);
                *v19 = v21;
              }
            }
            if ( *v19 )
            {
              memmove(*v19, v17[1], *(unsigned __int16 *)v17);
              *(_WORD *)(v15 + 464) = *(_WORD *)v17;
              *(_WORD *)(v15 + 466) = *(_WORD *)v17 + 2;
            }
            v10 = v51;
          }
        }
      }
      v22 = a2[8];
      if ( *(_QWORD *)(v22 + 40) )
      {
        v23 = *(_QWORD *)(v22 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
        *(_DWORD *)v23 = 1145393731;
        *(_QWORD *)(v23 + 8) = 0LL;
        *(_QWORD *)(v23 + 16) = 0LL;
        *(_QWORD *)(v23 + 24) = v15;
      }
      if ( a3 )
      {
        v41 = a2[8];
        v42 = a7;
        if ( *(_QWORD *)(v41 + 40) )
        {
          v43 = *(_QWORD *)(v41 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v41 + 24)) & *(_DWORD *)(v41 + 32));
          *(_DWORD *)v43 = 1044673123;
          *(_QWORD *)(v43 + 8) = a3;
          *(_QWORD *)(v43 + 16) = v42;
          *(_QWORD *)(v43 + 24) = v10;
        }
        if ( (USBPORT_NeoReferenceDeviceHandle(a2, a3, v15) & 0xC0000000) == 0xC0000000 )
        {
          v26 = -1073741667;
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = 1;
            *(_DWORD *)(v9 + 16) = -1073741667;
          }
          goto LABEL_71;
        }
        Tt = USBPORT_GetTt(a2, a3, (unsigned __int16)v42, v15, 1651001427, 0);
        *(_QWORD *)(v15 + 56) = Tt;
        if ( !Tt )
        {
          v26 = -1073741811;
          if ( v9 )
          {
            *(_DWORD *)(v9 + 4) = 1;
            *(_DWORD *)(v9 + 16) = -1073741811;
          }
          LOBYTE(v47) = 0;
          USBPORT_DereferenceDeviceHandle(a2, a3, v15, 1651001427LL, v47);
          goto LABEL_71;
        }
        *(_WORD *)(v15 + 6) = v42;
      }
      *(_QWORD *)(v15 + 64) = a3;
      *(_QWORD *)(v15 + 72) = 0LL;
      *(_WORD *)(v15 + 4) = 0;
      if ( (v10 & 0x200) != 0 )
      {
        *(_DWORD *)(v15 + 128) = 0;
        v24 = 0;
      }
      else if ( (v10 & 0x400) != 0 )
      {
        *(_DWORD *)(v15 + 128) = 2;
        v24 = 2;
      }
      else
      {
        *(_DWORD *)(v15 + 128) = 1;
        v24 = 1;
      }
      *(_DWORD *)(v15 + 520) = v24;
      *(_DWORD *)v15 = 1215718724;
      *(_QWORD *)(v15 + 92) = 1LL;
      *(_DWORD *)(v15 + 84) = 1287;
      *(_WORD *)(v15 + 88) = v24 != 0 ? 64 : 8;
      *(_BYTE *)(v15 + 90) = 0;
      *(_DWORD *)(v15 + 80) = 1215326544;
      *(_QWORD *)(v15 + 184) = v15 + 176;
      *(_QWORD *)(v15 + 176) = v15 + 176;
      *(_QWORD *)(v15 + 208) = v15 + 200;
      *(_QWORD *)(v15 + 200) = v15 + 200;
      v25 = USBPORT_OpenEndpoint(v15, (_DWORD)a2, (int)v15 + 80, 0, 1);
      LODWORD(v50) = 0;
      v26 = v25;
      LOBYTE(Size) = v25 >= 0;
      if ( (v25 & 0xC0000000) == 0xC0000000 )
      {
        if ( v9 )
        {
          *(_DWORD *)(v9 + 4) = 3;
LABEL_66:
          *(_DWORD *)(v9 + 16) = v26;
        }
      }
      else
      {
        v27 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
        v28 = v27;
        if ( v27 )
        {
          memset(v27, 0, 0x40uLL);
          v26 = USBPORT_SendCommand(v15, 64, (__int64)&v50, 0LL);
          *(_OWORD *)(v15 + 132) = *(_OWORD *)v28;
          *(_WORD *)(v15 + 148) = v28[8];
          ExFreePoolWithTag(v28, 0x70627375u);
          v30 = v50;
          if ( (_DWORD)v50 == 8 )
          {
            if ( v26 >= 0 )
              goto LABEL_27;
            v26 = 0;
          }
          if ( v26 < 0 || (unsigned int)v50 < 8 )
          {
LABEL_60:
            if ( v9 )
            {
              *(_DWORD *)(v9 + 4) = 5;
              *(_DWORD *)(v9 + 16) = v26;
              *(_DWORD *)(v9 + 8) = v30;
              *(_OWORD *)(v9 + 20) = *(_OWORD *)(v15 + 132);
              *(_WORD *)(v9 + 36) = *(_WORD *)(v15 + 148);
            }
            v26 = -1073741668;
            if ( (_BYTE)Size )
              USBPORT_ClosePipe(v15, a2, v15 + 80);
            goto LABEL_67;
          }
LABEL_27:
          if ( *(_BYTE *)(v15 + 132) >= 0x12u && *(_BYTE *)(v15 + 133) == 1 )
          {
            LOBYTE(v29) = *(_BYTE *)(v15 + 139) - 8;
            if ( (unsigned __int8)v29 <= 0x38u )
            {
              v31 = 0x100000001000101LL;
              if ( _bittest64(&v31, v29) )
              {
                v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4672));
                USBPORT_SetDeviceHandleState(a2, v15, 2LL, 2LL);
                KeReleaseSpinLock((PKSPIN_LOCK)(v48 + 4672), v32);
                v33 = a1;
                *a1 = v15;
                goto LABEL_32;
              }
            }
          }
          goto LABEL_60;
        }
        v26 = -1073741670;
        if ( v9 )
        {
          *(_DWORD *)(v9 + 4) = 4;
          goto LABEL_66;
        }
      }
LABEL_67:
      if ( a3 )
      {
        LOBYTE(v46) = 0;
        USBPORT_DereferenceDeviceHandle(a2, a3, v15, 1651001427LL, v46);
      }
      v45 = *(_QWORD *)(v15 + 56);
      if ( v45 )
        USBPORT_DereferenceTt(a2, v45, v15, 1414821476LL);
LABEL_71:
      USBPORT_DeleteDeviceHandle((__int64)a2, v15, 1u);
      goto LABEL_72;
    }
    v26 = -1073741670;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 2;
      goto LABEL_47;
    }
  }
  else
  {
    v26 = -1073741811;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 4) = 7;
LABEL_47:
      *(_DWORD *)(v9 + 16) = v26;
    }
  }
LABEL_72:
  v33 = a1;
LABEL_32:
  v34 = *v33;
  if ( *v33 )
  {
    v35 = a2[8];
    if ( *(_QWORD *)(v35 + 40) )
    {
      v36 = _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 24), 0xFFFFFFFF);
      v34 = *v33;
      v37 = *(_QWORD *)(v35 + 40) + 32LL * ((unsigned int)(v36 - 1) & *(_DWORD *)(v35 + 32));
      *(_DWORD *)v37 = 828732003;
      *(_QWORD *)(v37 + 8) = v34;
      *(_QWORD *)(v37 + 16) = 0LL;
      *(_QWORD *)(v37 + 24) = v26;
    }
    USBPORT_EtwWriteHcDeviceData1(a2, v34, &USBPORT_ETW_EVENT_DEVICE_CREATE);
  }
  v38 = a2[8];
  if ( *(_QWORD *)(v38 + 40) )
  {
    v39 = *(_QWORD *)(v38 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v38 + 24)) & *(_DWORD *)(v38 + 32));
    *(_DWORD *)v39 = 1147499107;
    *(_QWORD *)(v39 + 8) = 0LL;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_QWORD *)(v39 + 24) = v26;
  }
  return (unsigned int)v26;
}
