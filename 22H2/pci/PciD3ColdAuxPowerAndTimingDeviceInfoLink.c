/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoLink @ 0x1C0025B4C
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x1C0068D50 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 * Callees:
 *     <none>
 */

void __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoLink(__int64 a1)
{
  struct _KEVENT *v1; // rbx
  _LIST_ENTRY *Flink; // rdx
  _LIST_ENTRY *v4; // rax

  v1 = *(struct _KEVENT **)(a1 + 1600);
  if ( v1 )
  {
    KeWaitForSingleObject(v1, Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(a1 + 1584) )
    {
      Flink = v1[2].Header.WaitListHead.Flink;
      v4 = (_LIST_ENTRY *)(a1 + 1536);
      if ( (struct _KEVENT *)Flink->Flink != &v1[2] )
        __fastfail(3u);
      v4->Flink = (_LIST_ENTRY *)&v1[2];
      *(_QWORD *)(a1 + 1544) = Flink;
      Flink->Flink = v4;
      v1[2].Header.WaitListHead.Flink = v4;
      *(_BYTE *)(a1 + 1584) = 1;
    }
    KeSetEvent(v1, 0, 0);
  }
}
