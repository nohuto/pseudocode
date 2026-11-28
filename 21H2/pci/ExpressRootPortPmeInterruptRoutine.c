/*
 * XREFs of ExpressRootPortPmeInterruptRoutine @ 0x1C00252D8
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C0025100 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C000A590 (PciReadSlotConfig.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001E704 (ExpressRootPortAckPmeEvent.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0024C9C (ExpressRootPortDisablePmeInterrupt.c)
 */

void __fastcall ExpressRootPortPmeInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int64 v3; // r9
  __int16 v7; // ax
  __int64 v8; // rcx
  __int16 v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a1 + 2000) - *(_QWORD *)(a1 + 1992);
  v9 = 0;
  v10 = 0;
  *a2 = 0;
  *a3 = 0;
  if ( v3 < 0x20 )
  {
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v9,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 28,
      2u);
    PciReadSlotConfig(
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
      (unsigned __int8 *)&v10,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 925LL) + 32,
      4u);
    if ( (v9 & 8) != 0 && (v10 & 0x10000) != 0 )
    {
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1768), 0, 0) & 1) == 0 )
      {
        v7 = v10;
        v8 = *(_DWORD *)(a1 + 2000) & 0x1F;
        *a2 = 1;
        *(_WORD *)(a1 + 2 * v8 + 1928) = v7;
        _InterlockedIncrement64((volatile signed __int64 *)(a1 + 2000));
        _InterlockedOr((volatile signed __int32 *)(a1 + 1768), 1u);
        *a3 = 1;
        ExpressRootPortDisablePmeInterrupt(a1);
      }
      ExpressRootPortAckPmeEvent(a1);
    }
  }
}
