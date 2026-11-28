/*
 * XREFs of GetParentFdoCapabilities @ 0x1C00239D0
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006490 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     RecordStartFailData @ 0x1C000EB5C (RecordStartFailData.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     CallDriverSync @ 0x1C0023B70 (CallDriverSync.c)
 */

__int64 __fastcall GetParentFdoCapabilities(__int64 a1)
{
  PIRP Irp; // rax
  _IRP *v3; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int v5; // ebx
  int v6; // edx
  int v7; // edx
  size_t v9; // [rsp+30h] [rbp-18h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v3 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 2331;
    memset((void *)(a1 + 136), 0, 0x40uLL);
    *(_WORD *)(a1 + 136) = 64;
    *(_WORD *)(a1 + 138) = 1;
    *(_DWORD *)(a1 + 144) = -1;
    *(_DWORD *)(a1 + 148) = -1;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = a1 + 136;
    v3->IoStatus.Status = -1073741637;
    v5 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v3);
    IoFreeIrp(v3);
    if ( v5 < 0 )
    {
      LODWORD(v9) = 0;
      RecordStartFailData(a1, v5, 0, -1610612733, 1196443203, 0LL, v9);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v6,
          8,
          38,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          v5);
      }
    }
  }
  else
  {
    LODWORD(v9) = 0;
    v5 = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1196443203, 0LL, v9);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 37, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids);
    }
  }
  return (unsigned int)v5;
}
