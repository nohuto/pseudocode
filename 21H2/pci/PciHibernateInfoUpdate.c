/*
 * XREFs of PciHibernateInfoUpdate @ 0x1C0006F40
 * Callers:
 *     PciBus_Remove @ 0x1C0018AD0 (PciBus_Remove.c)
 *     PciBusSystemPowerCompletion @ 0x1C0019400 (PciBusSystemPowerCompletion.c)
 *     PciScanBus @ 0x1C00460A0 (PciScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0011620 (__security_check_cookie.c)
 *     _tlgKeywordOn @ 0x1C00189F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0018A24 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciHibernateInfoSetBusNeedScan @ 0x1C00279D0 (PciHibernateInfoSetBusNeedScan.c)
 */

void __fastcall PciHibernateInfoUpdate(__int64 a1, char a2)
{
  __int64 v4; // rdx
  KIRQL v5; // si
  __int64 v6; // rbx
  __int64 v7; // r8
  int v8; // r9d
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL));
  if ( a2 )
  {
    LOBYTE(v4) = 1;
    if ( (unsigned __int8)PciHibernateInfoSetBusNeedScan(a1, v4) )
      ++*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1564LL);
  }
  else
  {
    if ( RtlTestBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292)) )
    {
      a2 = 1;
      --*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL);
    }
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 136) + 1512LL), (unsigned __int8)*(_DWORD *)(a1 + 292));
    if ( a2 && !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 1560LL) )
    {
      v6 = *(_QWORD *)(a1 + 136);
      if ( (unsigned int)dword_1C0035288 > 5 && (unsigned __int8)tlgKeywordOn() )
      {
        v9 = *(_QWORD *)(v7 + 1576) - *(_QWORD *)(v7 + 1568);
        v16 = 0;
        v14 = &v12;
        v12 = v9;
        v15 = 8;
        v10 = *(_DWORD *)(v7 + 1564);
        v19 = 0;
        v11 = v10;
        v17 = &v11;
        v18 = 4;
        tlgWriteTransfer_EtwWriteTransfer(4, (int)&dword_1C002D7BD, v7, v8, 4u, &v13);
        v6 = *(_QWORD *)(a1 + 136);
      }
      RtlClearAllBits((PRTL_BITMAP)(v6 + 1512));
      *(_QWORD *)(v6 + 1568) = 0LL;
      *(_QWORD *)(v6 + 1576) = 0LL;
      *(_DWORD *)(v6 + 1564) = 0;
      *(_DWORD *)(v6 + 1560) = 0;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 136) + 1504LL), v5);
}
