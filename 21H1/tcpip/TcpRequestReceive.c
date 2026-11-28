/*
 * XREFs of TcpRequestReceive @ 0x1C0052D20
 * Callers:
 *     TcpTlConnectionReceive @ 0x1C0052CE0 (TcpTlConnectionReceive.c)
 * Callees:
 *     TcpDeliverInput @ 0x1C0052ED0 (TcpDeliverInput.c)
 *     TcpCleanupTcb @ 0x1C005D54C (TcpCleanupTcb.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1C0100BA4 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAllocateUrgentTcbDelivery @ 0x1C01095EC (TcpAllocateUrgentTcbDelivery.c)
 */

__int64 __fastcall TcpRequestReceive(PKSPIN_LOCK SpinLock, __int64 a2)
{
  KIRQL v4; // al
  unsigned int v5; // r15d
  int v6; // r8d
  KIRQL v7; // bp
  PKSPIN_LOCK v8; // rbx
  int v9; // ecx
  _QWORD *v10; // rax
  _QWORD *v11; // rsi
  __int64 result; // rax
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-88h]
  char v15; // [rsp+38h] [rbp-80h]
  int v16; // [rsp+60h] [rbp-58h]
  _QWORD v17[2]; // [rsp+78h] [rbp-40h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = 0;
  v6 = *(_DWORD *)(a2 + 16) & 1;
  v7 = v4;
  if ( (*((_BYTE *)SpinLock + 682) & 4) != 0 )
  {
    v8 = 0LL;
    if ( !v6 )
      v8 = SpinLock + 55;
  }
  else if ( v6 )
  {
    if ( !SpinLock[68] && !TcpAllocateUrgentTcbDelivery(SpinLock) )
      goto LABEL_40;
    v8 = (PKSPIN_LOCK)SpinLock[68];
  }
  else
  {
    v8 = SpinLock + 55;
  }
  if ( !v8 )
  {
    KeReleaseSpinLock(SpinLock, v7);
    return 3221225485LL;
  }
  if ( (SpinLock[15] & 2) != 0 )
  {
    v13 = *((_DWORD *)SpinLock + 29);
    if ( (v13 & 0x200) != 0 )
    {
      v5 = -1073741299;
    }
    else if ( (v13 & 0x400) != 0 || (v13 & 0x100) == 0 )
    {
      v5 = -1073741247;
    }
    else
    {
      *(_QWORD *)(a2 + 48) = 0LL;
    }
    KeReleaseSpinLock(SpinLock, v7);
    return v5;
  }
  if ( v8[3] )
    goto LABEL_10;
  v9 = *((_DWORD *)SpinLock + 29);
  if ( (v9 & 0x100) != 0 )
  {
LABEL_39:
    KeReleaseSpinLock(SpinLock, v7);
    result = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    return result;
  }
  if ( v8 == SpinLock + 55 )
  {
    if ( (v9 & 0x200000) != 0 )
      goto LABEL_10;
  }
  else if ( (v9 & 0x400000) != 0 )
  {
    goto LABEL_10;
  }
  if ( (v9 & 0x80u) != 0 )
    goto LABEL_39;
LABEL_10:
  v10 = (_QWORD *)FsbAllocateAtDpcLevel(qword_1C0209A08);
  v11 = v10;
  if ( !v10 )
  {
LABEL_40:
    KeReleaseSpinLock(SpinLock, v7);
    return 3221225495LL;
  }
  memset(v10, 0, 0x40uLL);
  *v11 = *(_QWORD *)a2;
  v11[1] = *(_QWORD *)(a2 + 8);
  *((_DWORD *)v11 + 6) = *(_DWORD *)(a2 + 16);
  v11[2] = *(_QWORD *)(a2 + 24);
  *((_DWORD *)v11 + 7) = *(_DWORD *)(a2 + 32);
  v11[4] = *(_QWORD *)(a2 + 40);
  v11[6] = 0LL;
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && (byte_1C0206C42 & 0x10) != 0 )
  {
    v16 = *((_DWORD *)SpinLock + 102);
    v15 = *(_DWORD *)(a2 + 16);
    v14 = *(_QWORD *)(a2 + 40);
    v17[1] = 0LL;
    v17[0] = SpinLock;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_RECEIVE_REQUEST,
      (unsigned int)v17,
      (_DWORD)SpinLock,
      (char)v8,
      (char)v11,
      v14,
      v15,
      0,
      0,
      0,
      0,
      v16);
  }
  if ( v8[1] )
    *(_QWORD *)(v8[2] + 56) = v11;
  else
    v8[1] = (KSPIN_LOCK)v11;
  v8[2] = (KSPIN_LOCK)v11;
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
  TcpDeliverInput(SpinLock);
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
    TcpCleanupTcb(SpinLock);
  return 259LL;
}
