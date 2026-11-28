/*
 * XREFs of RegisterCompositeDevice @ 0x1C0029C9C
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000F480 (memset.c)
 *     USBD_BuildRegisterCompositeDevice @ 0x1C0015F74 (USBD_BuildRegisterCompositeDevice.c)
 *     CallDriverSync @ 0x1C0023B70 (CallDriverSync.c)
 */

void __fastcall RegisterCompositeDevice(__int64 a1)
{
  char v1; // dl
  ULONG v2; // r8d
  USBD_HANDLE v4; // rcx
  PIRP Irp; // rax
  int v6; // edx
  _IRP *v7; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  SIZE_T v9; // rbp
  _IRP *PoolWithTag; // rax
  int v11; // edx
  _IRP *v12; // rdi
  struct _REGISTER_COMPOSITE_DEVICE v13; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_BYTE *)(a1 + 1362);
  v2 = *(_DWORD *)(a1 + 116);
  v4 = *(USBD_HANDLE *)(a1 + 1344);
  memset(&v13, 0, sizeof(v13));
  USBD_BuildRegisterCompositeDevice(v4, (COMPOSITE_DEVICE_CAPABILITIES)(v1 & 1), v2, &v13);
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v7 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v9 = (unsigned int)(8 * *(_DWORD *)(a1 + 116));
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag((POOL_TYPE)WPP_MAIN_CB.Dpc.DeferredContext, v9, 0x43627355u);
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, (unsigned int)v9);
      CurrentStackLocation[-1].MajorFunction = 15;
      CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)&v13;
      CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784131;
      v7->AssociatedIrp.MasterIrp = v12;
      if ( (int)CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v7, 0, *(_DEVICE_OBJECT **)(a1 + 32)) < 0 )
      {
        ExFreePoolWithTag(v12, 0x43627355u);
      }
      else
      {
        *(_BYTE *)(a1 + 1361) = 1;
        *(_QWORD *)(a1 + 1352) = v12;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v11,
        8,
        74,
        (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
        154);
    }
    IoFreeIrp(v7);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v6, 8, 73, (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids, 154);
  }
}
