/*
 * XREFs of USBPORT_CreateRootHubPdo @ 0x1C001CD24
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_DeleteDeviceHandle @ 0x1C00064D8 (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_AllocDeviceHandle @ 0x1C0007DF4 (USBPORT_AllocDeviceHandle.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0008984 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CD54 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     USBPORT_MakeRootHubPdoName @ 0x1C001D238 (USBPORT_MakeRootHubPdoName.c)
 *     USBPORT_InitRootHubDeviceHandle @ 0x1C001D388 (USBPORT_InitRootHubDeviceHandle.c)
 *     USBPORT_ComputeRootHubDeviceCaps @ 0x1C001D498 (USBPORT_ComputeRootHubDeviceCaps.c)
 *     USBPORT_Core_InitIoRequestCount @ 0x1C001D5D8 (USBPORT_Core_InitIoRequestCount.c)
 *     __security_check_cookie @ 0x1C0022420 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00229C0 (memset.c)
 */

__int64 __fastcall USBPORT_CreateRootHubPdo(__int64 a1, PDEVICE_OBJECT *a2)
{
  ULONG_PTR v2; // r15
  PDEVICE_OBJECT *v3; // r12
  unsigned int v5; // ebx
  char *v6; // r14
  __int64 v7; // rcx
  NTSTATUS RootHubPdoName; // edi
  PDEVICE_OBJECT v9; // rax
  __int64 v10; // rdx
  __int64 DeviceExtension; // rbx
  __int64 v12; // rcx
  struct _KEVENT *v13; // rax
  char *v14; // rdi
  unsigned int v15; // r12d
  char v16; // r9
  unsigned int v17; // r8d
  char *PoolWithTag; // rax
  char *v19; // r13
  __int64 v20; // rdx
  signed __int32 v21; // eax
  __int64 v22; // rcx
  __int16 v23; // ax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  char *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  char *v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __m128i si128; // xmm0
  __int64 v40; // rdx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-29h] BYREF
  size_t Size; // [rsp+48h] [rbp-21h]
  char *v43; // [rsp+50h] [rbp-19h]
  PDEVICE_OBJECT *v44; // [rsp+58h] [rbp-11h]
  _UNICODE_STRING DeviceName; // [rsp+60h] [rbp-9h] BYREF
  __int128 v46; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v44 = a2;
  v3 = a2;
  v46 = 0LL;
  v5 = 0;
  DeviceName = 0LL;
  v6 = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  while ( 1 )
  {
    DeviceObject = 0LL;
    RootHubPdoName = USBPORT_MakeRootHubPdoName(v7, &DeviceName, v5);
    if ( RootHubPdoName < 0 )
      break;
    ++v5;
    RootHubPdoName = IoCreateDevice(
                       **(PDRIVER_OBJECT **)(v2 + 1096),
                       0x1C00u,
                       &DeviceName,
                       0x2Au,
                       0x100u,
                       0,
                       &DeviceObject);
    RtlFreeUnicodeString(&DeviceName);
    if ( RootHubPdoName != -1073741771 )
    {
      if ( RootHubPdoName < 0 )
        return (unsigned int)RootHubPdoName;
      v9 = DeviceObject;
      *v3 = DeviceObject;
      v10 = *(_QWORD *)(a1 + 64);
      DeviceExtension = (__int64)v9->DeviceExtension;
      if ( *(_QWORD *)(v10 + 40) )
      {
        v12 = *(_QWORD *)(v10 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
        *(_DWORD *)v12 = 1329877106;
        *(_QWORD *)(v12 + 8) = DeviceObject;
        *(_QWORD *)(v12 + 16) = DeviceExtension;
        *(_QWORD *)(v12 + 24) = 0LL;
      }
      *(_DWORD *)DeviceExtension = 1329877074;
      *(_QWORD *)(DeviceExtension + 16) = a1;
      USBPORT_Core_InitIoRequestCount(DeviceObject);
      USBPORT_Core_IncIoRequestCount((__int64)DeviceObject, DeviceExtension + 688, DeviceExtension, 1919109202, 0);
      USBPORT_ComputeRootHubDeviceCaps(a1, DeviceObject);
      *(_DWORD *)(DeviceExtension + 64) = 0;
      v13 = USBPORT_AllocDeviceHandle(a1);
      *(_QWORD *)(DeviceExtension + 1024) = v13;
      if ( v13 )
      {
        *(_BYTE *)(DeviceExtension + 1040) = 0;
        (*(void (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), &v46);
        v14 = 0LL;
        v15 = ((unsigned int)v46 >> 3) + 1;
        v43 = 0LL;
        v16 = 2 * v15 + 7;
        v17 = 2 * v15 + 50;
        LODWORD(Size) = v17;
        if ( 2 * v15 != -50 )
        {
          PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v17, 0x70627375u);
          v19 = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, (unsigned int)Size);
            v14 = v19;
            v43 = v19;
            v6 = v19;
          }
          v17 = Size;
          v16 = 2 * v15 + 7;
        }
        if ( v6 )
        {
          v20 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v20 + 40) )
          {
            v21 = _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 24), 0xFFFFFFFF);
            v14 = v43;
            v22 = *(_QWORD *)(v20 + 40) + 32LL * ((unsigned int)(v21 - 1) & *(_DWORD *)(v20 + 32));
            *(_QWORD *)(v22 + 16) = v17;
            *(_QWORD *)(v22 + 24) = v15;
            *(_DWORD *)v22 = 1396992114;
            *(_QWORD *)(v22 + 8) = v14;
          }
          *(_QWORD *)(DeviceExtension + 1080) = v14;
          *(_QWORD *)(DeviceExtension + 1048) = v14;
          *(_OWORD *)v14 = RH_DeviceDescriptor;
          *((_WORD *)v14 + 8) = word_1C004B530;
          if ( (*(_DWORD *)(v2 + 1320) & 0x10) != 0 )
          {
            *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 2LL) = 512;
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1048) + 7LL) = 64;
          }
          v23 = *(_WORD *)(v2 + 1364);
          v24 = *(_QWORD *)(DeviceExtension + 1048);
          v43 = v6 + 18;
          *(_WORD *)(v24 + 8) = v23;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 10LL) = *(_WORD *)(v2 + 1366);
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1048) + 12LL) = *(unsigned __int8 *)(v2 + 1368);
          *(_QWORD *)(DeviceExtension + 1056) = v6 + 18;
          v25 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v25 + 40) )
          {
            v26 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32);
            v27 = v43;
            v28 = *(_QWORD *)(v25 + 40) + 32 * v26;
            *(_DWORD *)v28 = 1396926578;
            *(_QWORD *)(v28 + 8) = v27;
            *(_QWORD *)(v28 + 16) = 0LL;
            *(_QWORD *)(v28 + 24) = 0LL;
          }
          v29 = *(_QWORD *)(DeviceExtension + 1056);
          *(_OWORD *)v29 = RH_ConfigurationDescriptor;
          *(_QWORD *)(v29 + 16) = 0x8038105070000LL;
          *(_BYTE *)(v29 + 24) = 10;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1056) + 22LL) = ((unsigned int)v46 >> 3) + 1;
          if ( *(_BYTE *)(v2 + 5777) )
            *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1056) + 16LL) = 1;
          *(_QWORD *)(DeviceExtension + 1064) = v6 + 43;
          v30 = *(_QWORD *)(a1 + 64);
          v43 = v6 + 43;
          if ( *(_QWORD *)(v30 + 40) )
          {
            v31 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32);
            v32 = v43;
            v33 = *(_QWORD *)(v30 + 40) + 32 * v31;
            *(_DWORD *)v33 = 1397254258;
            *(_QWORD *)(v33 + 8) = v32;
            *(_QWORD *)(v33 + 16) = 0LL;
            *(_QWORD *)(v33 + 24) = 0LL;
          }
          v34 = 0;
          v35 = *(_QWORD *)(DeviceExtension + 1064);
          *(_DWORD *)v35 = RH_HubDescriptor;
          *(_WORD *)(v35 + 4) = 0;
          *(_BYTE *)(v35 + 6) = 0;
          **(_BYTE **)(DeviceExtension + 1064) = v16;
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 2LL) = v46;
          *(_WORD *)(*(_QWORD *)(DeviceExtension + 1064) + 3LL) = WORD2(v46);
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 5LL) = BYTE8(v46);
          *(_BYTE *)(*(_QWORD *)(DeviceExtension + 1064) + 6LL) = BYTE12(v46);
          if ( v15 )
          {
            v36 = 0LL;
            do
            {
              v37 = v15 + v34++;
              *(_BYTE *)(v36 + *(_QWORD *)(DeviceExtension + 1064) + 7) = 0;
              ++v36;
              *(_BYTE *)(v37 + *(_QWORD *)(DeviceExtension + 1064) + 7) = -1;
            }
            while ( v34 < v15 );
          }
          RootHubPdoName = USBPORT_InitRootHubDeviceHandle(
                             a1,
                             *(_QWORD *)(DeviceExtension + 1048),
                             *(_QWORD *)(DeviceExtension + 1024));
          if ( RootHubPdoName >= 0 )
          {
            USBPORT_SetDeviceHandleState(a1, *(_QWORD *)(DeviceExtension + 1024), 4, 13);
            DeviceObject->StackSize = *(_BYTE *)(a1 + 76);
            *(_BYTE *)(DeviceExtension + 1116) = 0;
            KeInitializeSemaphore((PRKSEMAPHORE)(DeviceExtension + 1120), 1, 1);
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            RootHubPdoName = 0;
            *(__m128i *)(DeviceExtension + 100) = si128;
            *(__m128i *)(DeviceExtension + 76) = si128;
            DeviceObject->Flags |= 0x2000u;
            DeviceObject->Flags &= ~0x80u;
            return (unsigned int)RootHubPdoName;
          }
        }
        else
        {
          RootHubPdoName = -1073741670;
        }
        v3 = v44;
      }
      else
      {
        RootHubPdoName = -1073741670;
      }
      v40 = *(_QWORD *)(DeviceExtension + 1024);
      if ( v40 )
      {
        USBPORT_DeleteDeviceHandle(a1, v40, 0xCu);
        *(_QWORD *)(DeviceExtension + 1024) = 0LL;
      }
      if ( v6 )
        ExFreePoolWithTag(v6, 0x70627375u);
      if ( DeviceObject )
        IoDeleteDevice(DeviceObject);
      *v3 = 0LL;
      return (unsigned int)RootHubPdoName;
    }
  }
  return (unsigned int)RootHubPdoName;
}
