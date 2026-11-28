/*
 * XREFs of IppParseAncillaryDataForSourceAndInterface @ 0x1C0076970
 * Callers:
 *     IppJoinPath @ 0x1C003D3E0 (IppJoinPath.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C00281CC (IppDereferenceInterface.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007D740 (IppGetInterfaceScopeZoneInline.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C008C2D4 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011AFC4 (McTemplateK0q_EtwWriteTransfer.c)
 *     IppFindInterfaceByAddress @ 0x1C0152678 (IppFindInterfaceByAddress.c)
 */

__int64 __fastcall IppParseAncillaryDataForSourceAndInterface(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  __int64 v6; // r12
  unsigned int v9; // r15d
  unsigned int LocalUnspecifiedAddress; // esi
  __int64 v12; // rbx
  unsigned int *v13; // r9
  unsigned __int64 v14; // rcx
  _WORD *v15; // rbp
  unsigned __int64 v16; // rdx
  int v17; // r11d
  int v18; // edx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v19; // eax
  __int64 v20; // rdx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // ebx
  int v22; // r12d
  volatile signed __int32 *InterfaceByAddress; // r14
  __int64 v24; // rdi
  _QWORD *i; // rax
  __int64 v26; // rdi
  __int64 v27; // r12
  unsigned int v28; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  KIRQL NewIrql; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h]
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+30h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  char v37; // [rsp+A8h] [rbp+10h]

  v6 = *(_QWORD *)(a1 + 40);
  v33 = v6;
  v9 = 9;
  LocalUnspecifiedAddress = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  *a6 = 0LL;
  do
  {
    if ( a2 < 0x10 )
      return LocalUnspecifiedAddress;
    v12 = a3;
    v37 = 1;
    v13 = (unsigned int *)a3;
    if ( *(_QWORD *)a3 < 0x10uLL )
    {
      v9 = 1;
      goto LABEL_80;
    }
    v14 = *(_QWORD *)a3 - 16LL;
    v15 = (_WORD *)(a3 + 16);
    v16 = (v14 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v16 < 0x10 || a2 < v16 )
    {
      LocalUnspecifiedAddress = -1073741811;
      v9 = 2;
LABEL_44:
      if ( (LocalUnspecifiedAddress & 0x80000000) == 0 )
        return LocalUnspecifiedAddress;
LABEL_81:
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C4C & 4) != 0 )
        McTemplateK0q_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_IP_INVALID_PKTINFO_OPTION,
          &MICROSOFT_TCPIP_PROVIDER,
          v9);
      return LocalUnspecifiedAddress;
    }
    v17 = *(_DWORD *)(a3 + 12);
    a3 += ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    a2 -= v16;
  }
  while ( ((v17 - 19) & 0xFFFFFFDF) != 0 );
  v18 = *(_DWORD *)(v6 + 24);
  if ( *(_DWORD *)(v12 + 8) != v18 )
  {
    v9 = 3;
    goto LABEL_80;
  }
  v19 = scopeid_unspecified.0;
  if ( v18 != 41 )
  {
    if ( !v18 && v14 >= 8 )
    {
      v20 = v13[5];
      if ( v17 != 51 )
      {
LABEL_11:
        v21 = scopeid_unspecified.0;
        goto LABEL_12;
      }
      if ( v14 >= 0xC )
      {
        v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13[6];
        goto LABEL_54;
      }
      goto LABEL_61;
    }
LABEL_77:
    v9 = 5;
    goto LABEL_80;
  }
  if ( v14 < 0x14 )
    goto LABEL_77;
  v20 = v13[8];
  if ( v17 != 51 )
    goto LABEL_11;
  if ( v14 < 0x18 )
  {
LABEL_61:
    v9 = 4;
    goto LABEL_80;
  }
  v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)v13[9];
LABEL_54:
  v37 = 0;
LABEL_12:
  if ( !*(_DWORD *)(a4 + 8) && !*(_QWORD *)a4 )
    *(_DWORD *)(a4 + 8) = v20;
  if ( !*(_QWORD *)(a5 + 16) && !*(_QWORD *)a5 && v15 )
  {
    if ( v21 == scopeid_unspecified.0 )
      goto LABEL_19;
    if ( (*(unsigned int (__fastcall **)(_WORD *, __int64, __int64))(v6 + 160))(v15, v20, a3) )
    {
      v19 = scopeid_unspecified.0;
LABEL_19:
      v22 = *(_DWORD *)(a4 + 8);
      InterfaceByAddress = *(volatile signed __int32 **)a4;
      if ( v22 )
      {
        if ( !InterfaceByAddress )
        {
          v24 = a1 + 144;
          NewIrql = KfRaiseIrql(2u);
          memset(&v34, 0, sizeof(v34));
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
          if ( !KeTestSpinLock((PKSPIN_LOCK)v24) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v24 + 8));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v24, &v34);
            _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
          }
          for ( i = *(_QWORD **)(a1 + 160); i != (_QWORD *)(a1 + 160); i = (_QWORD *)*i )
          {
            InterfaceByAddress = (volatile signed __int32 *)(i - 22);
            if ( *((_DWORD *)i - 42) == v22 )
            {
              _InterlockedIncrement(InterfaceByAddress + 38);
              goto LABEL_27;
            }
          }
          InterfaceByAddress = 0LL;
LABEL_27:
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 152));
          KeLowerIrql(NewIrql);
          goto LABEL_28;
        }
LABEL_69:
        _InterlockedIncrement(InterfaceByAddress + 38);
        goto LABEL_28;
      }
      if ( InterfaceByAddress )
        goto LABEL_69;
      if ( v21 != v19 )
      {
        *(_QWORD *)(a5 + 16) = v15;
        *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(a5 + 8) = v21;
        return LocalUnspecifiedAddress;
      }
      InterfaceByAddress = (volatile signed __int32 *)IppFindInterfaceByAddress(a1, v15, a3);
LABEL_28:
      if ( InterfaceByAddress )
      {
        LODWORD(v26) = 0;
        v27 = *(_QWORD *)(*(_QWORD *)InterfaceByAddress + 40LL);
        v28 = (*(__int64 (__fastcall **)(_WORD *))(v27 + 152))(v15);
        if ( v28 == 14 )
          goto LABEL_39;
        if ( *(_WORD *)(v27 + 28) == 23 )
        {
          if ( !*v15 && !v15[1] && !v15[2] && !v15[3] && !v15[4] && !v15[5] && !v15[6] && v15[7] == 256 )
          {
LABEL_39:
            if ( v21 == scopeid_unspecified.0 || v21 == (_DWORD)v26 )
            {
              *(_QWORD *)(a5 + 16) = v15;
              *(_DWORD *)(a5 + 8) = v26;
              if ( !(*(unsigned int (__fastcall **)(_WORD *))(v33 + 160))(v15) )
              {
                if ( v37 )
                {
                  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)InterfaceByAddress + 49, &LockHandle);
                  while ( *((_DWORD *)InterfaceByAddress + 100) )
                    ;
                  LocalUnspecifiedAddress = IppFindOrCreateLocalUnspecifiedAddress(InterfaceByAddress, a6);
                  KeReleaseInStackQueuedSpinLock(&LockHandle);
                  if ( (LocalUnspecifiedAddress & 0x80000000) != 0 )
                    v9 = 8;
                }
                else
                {
                  *(_QWORD *)(a5 + 16) = 0LL;
                }
              }
              if ( *((int *)InterfaceByAddress + 38) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd(InterfaceByAddress + 38, 0xFFFFFFFF) == 1 )
                IoQueueWorkItem(
                  *((PIO_WORKITEM *)InterfaceByAddress + 18),
                  (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                  DelayedWorkQueue,
                  (PVOID)InterfaceByAddress);
              goto LABEL_44;
            }
            IppDereferenceInterface((PVOID)InterfaceByAddress);
            v9 = 7;
            goto LABEL_80;
          }
        }
        else if ( *(_BYTE *)v15 == 127 )
        {
          goto LABEL_39;
        }
        v26 = IppGetInterfaceScopeZoneInline(InterfaceByAddress, v28, v29, v30) & 0xFFFFFFF;
        goto LABEL_39;
      }
      v9 = 6;
    }
LABEL_80:
    LocalUnspecifiedAddress = -1073741811;
    goto LABEL_81;
  }
  return LocalUnspecifiedAddress;
}
