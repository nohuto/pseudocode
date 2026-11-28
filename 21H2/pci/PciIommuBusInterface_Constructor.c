/*
 * XREFs of PciIommuBusInterface_Constructor @ 0x1C0055550
 * Callers:
 *     <none>
 * Callees:
 *     PciGetRoutingInfo @ 0x1C0012B3C (PciGetRoutingInfo.c)
 *     memset @ 0x1C0013200 (memset.c)
 */

__int64 __fastcall PciIommuBusInterface_Constructor(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  size_t v6; // r15
  unsigned __int16 v10; // bp
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  PDEVICE_OBJECT v12; // rsi
  unsigned int v13; // edi
  _OWORD *PoolWithTag; // rax
  _OWORD *v15; // r14
  __int64 (__fastcall *v16)(); // r8
  __int64 (__fastcall *v17)(); // rcx
  __int64 (__fastcall *v18)(); // rax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-28h] BYREF
  int v21; // [rsp+28h] [rbp-20h]

  v6 = a4;
  v20 = 0LL;
  v21 = 0;
  if ( a3 == 1 )
  {
    v10 = 72;
  }
  else
  {
    if ( a3 != 2 )
      return 3221225713LL;
    v10 = 80;
  }
  if ( a4 < v10 || !a1 || *(_DWORD *)a1 != 1147757392 )
    return 3221225485LL;
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(*(PDEVICE_OBJECT *)(a1 + 128));
  v12 = DeviceAttachmentBaseRef;
  if ( a2 && a2 == DeviceAttachmentBaseRef )
  {
    PciGetRoutingInfo(a1, 0LL, (__int64)&v20);
    if ( (_DWORD)v20 == 3 )
    {
      v13 = -1073741637;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x42696350u);
      v15 = PoolWithTag;
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *(_QWORD *)PoolWithTag = a1;
        memset(a5, 0, v6);
        *a5 = v10;
        *((_QWORD *)a5 + 2) = PciIommuBusInterface_Reference;
        v16 = PciIommuBusInterface_EnableSvmCapabilities;
        a5[1] = a3;
        *((_QWORD *)a5 + 3) = PciIommuBusInterface_Dereference;
        v17 = PciIommuBusInterface_DisableSvmCapabilities;
        *((_QWORD *)a5 + 1) = v15;
        v18 = PciIommuBusInterface_GetSvmCapabilities;
        v19 = *(_QWORD *)(a1 + 200);
        v13 = 0;
        if ( !v19 )
        {
          v18 = 0LL;
          v16 = 0LL;
        }
        *((_QWORD *)a5 + 4) = v18;
        if ( !v19 )
          v17 = 0LL;
        *((_QWORD *)a5 + 5) = v16;
        *((_QWORD *)a5 + 6) = v17;
        *((_QWORD *)a5 + 7) = PciIommuBusInterface_GetDeviceProperties;
        *((_QWORD *)a5 + 8) = PciIommuBusInterface_GetDeviceId;
      }
      else
      {
        v13 = -1073741670;
      }
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( v12 )
    ObfDereferenceObject(v12);
  return v13;
}
