/*
 * XREFs of IppStartPhysicalInterfaceRequestManager @ 0x1C0179F80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00F9874 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppStartPhysicalInterfaceRequestManager(__int64 a1)
{
  char v2; // r13
  PVOID PoolWithTagPriority; // rax
  __int64 v4; // r8
  NTSTATUS Acl; // ebx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  ULONG v12; // eax
  char *PoolWithTag; // rax
  __int64 v14; // r8
  void *Sid; // rsi
  ULONG v16; // r15d
  ACL *v17; // rax
  __int64 v18; // r8
  ACL *v19; // r14
  _OWORD SecurityDescriptor[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v21; // [rsp+58h] [rbp-9h]
  __int128 v22; // [rsp+60h] [rbp-1h] BYREF
  __int128 v23; // [rsp+70h] [rbp+Fh]
  __int128 v24; // [rsp+80h] [rbp+1Fh]

  v21 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v2 = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0xF8uLL, 0x61545754u, NormalPoolPriority);
  *(_QWORD *)(a1 + 22664) = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    Acl = NetioInitializeWorkQueue(a1 + 22720, IppPhysicalInterfaceRequestNotificationWorker, 0LL, IppDeviceObject);
    if ( Acl >= 0 )
    {
      v2 = 1;
      RtlInitializeTimerWheel(*(_QWORD *)(a1 + 22664), 8LL, 1LL, 1LL, 0);
      RtlSuspendTimerWheel(*(_QWORD *)(a1 + 22664));
      v8 = 7LL;
      v9 = (_QWORD *)(a1 + 22544);
      v10 = 7LL;
      do
      {
        v9[1] = v9;
        *v9 = v9;
        v9 += 2;
        --v10;
      }
      while ( v10 );
      v11 = (_QWORD *)(a1 + 22768);
      do
      {
        v11[1] = v11;
        *v11 = v11;
        v11 += 2;
        --v8;
      }
      while ( v8 );
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22880));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22656));
      KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 22672));
      *(_BYTE *)(a1 + 22688) = 0;
      *(_QWORD *)(a1 + 22680) = 1LL;
      Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( Acl < 0 )
        goto LABEL_33;
      v12 = RtlLengthRequiredSid(1u);
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v12, 0x676E7049u);
      Sid = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"physical interface request SID (IPNG)");
        Acl = -1073741670;
        goto LABEL_33;
      }
      *(_WORD *)PoolWithTag = 257;
      *(_DWORD *)(PoolWithTag + 2) = 0;
      *((_WORD *)PoolWithTag + 3) = 256;
      *((_DWORD *)PoolWithTag + 2) = 0;
      v16 = RtlLengthSid(PoolWithTag) + 16;
      v17 = (ACL *)ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x676E7049u);
      v19 = v17;
      if ( v17 )
      {
        Acl = RtlCreateAcl(v17, v16, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAceEx(v19, 2u, 3u, 0x2001Fu, Sid);
          if ( Acl >= 0 )
          {
            RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v19, 0);
            *((_QWORD *)&v22 + 1) = *(_QWORD *)(a1 + 32);
            *(_QWORD *)&v24 = SecurityDescriptor;
            LODWORD(v23) = 26;
            DWORD2(v24) = v16;
            Acl = NsiSetObjectSecurity(&v22);
            if ( !Acl )
            {
              _InterlockedIncrement(&IpngpReferenceCount);
              _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19820), 0x80u);
            }
          }
        }
        ExFreePoolWithTag(v19, 0);
      }
      else
      {
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"physical interface request ACL (IPNG)");
        Acl = -1073741670;
      }
      ExFreePoolWithTag(Sid, 0);
    }
    else if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"physical interface request queue (IPNG)");
    }
    if ( Acl >= 0 )
      return (unsigned int)Acl;
    if ( !v2 )
    {
LABEL_34:
      ExFreePoolWithTag(*(PVOID *)(a1 + 22664), 0);
      return (unsigned int)Acl;
    }
LABEL_33:
    RtlCleanupTimerWheel(*(_QWORD *)(a1 + 22664));
    NetioShutdownWorkQueue(a1 + 22720);
    goto LABEL_34;
  }
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 8) != 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"physical interface request timer table (IPNG)");
  return 3221225626LL;
}
