/*
 * XREFs of RssRefreshPortPresence @ 0x1C023500C
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C02295A0 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssUnlockBindingPortList @ 0x1C00904C0 (RssUnlockBindingPortList.c)
 *     RssLockBindingPortList @ 0x1C00904E4 (RssLockBindingPortList.c)
 *     RssGetControlHandleFromBinding @ 0x1C009A05C (RssGetControlHandleFromBinding.c)
 *     RssReleaseControlHandle @ 0x1C009A5C4 (RssReleaseControlHandle.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_DDd @ 0x1C010B438 (WPP_SF_DDd.c)
 *     McTemplateK0qqq_EtwWriteTransfer @ 0x1C0144FE0 (McTemplateK0qqq_EtwWriteTransfer.c)
 *     McTemplateK0qhq_EtwWriteTransfer @ 0x1C01AE8CC (McTemplateK0qhq_EtwWriteTransfer.c)
 *     RssCheckBindingUnderLock @ 0x1C0233188 (RssCheckBindingUnderLock.c)
 *     RssFindOrCreateAdapter @ 0x1C0233EF0 (RssFindOrCreateAdapter.c)
 *     RssQueryInterfacePortInformation @ 0x1C0234928 (RssQueryInterfacePortInformation.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C02353C8 (RssRemoveAdapterFromBindingAndDereference.c)
 */

void __fastcall RssRefreshPortPresence(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // r13d
  int v3; // r12d
  __int64 v4; // r15
  char v6; // al
  int v7; // r9d
  int v8; // ebx
  _DWORD *v9; // r14
  unsigned int v10; // eax
  char *v11; // r10
  unsigned int v12; // ecx
  int v13; // r9d
  unsigned int i; // ebx
  unsigned int v15; // eax
  char v16; // dl
  __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  void *v21; // rbx
  char *v22; // r8
  char Adapter; // al
  void *v24; // rcx
  PVOID v25; // rax
  int v26; // r9d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-50h]
  __int64 v28; // [rsp+28h] [rbp-48h]
  unsigned int v29; // [rsp+30h] [rbp-40h]
  PVOID P; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-30h]
  int v32; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v33; // [rsp+48h] [rbp-28h] BYREF
  _BYTE *v34; // [rsp+50h] [rbp-20h]
  GUID v35; // [rsp+58h] [rbp-18h] BYREF

  v34 = a2;
  v32 = 0;
  v33 = 0LL;
  P = 0LL;
  v2 = 0;
  v31 = 0;
  v3 = 0;
  v29 = 0;
  v4 = 0LL;
  if ( RssGetControlHandleFromBinding(a1, &v33, &v32) )
  {
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA6 & 0x10) != 0 )
    {
      if ( v32 )
        v6 = 23;
      else
        v6 = 2;
      v7 = *(_DWORD *)(a1 + 52);
      *(_DWORD *)&v35.Data4[4] = 0;
      *(_QWORD *)&v35.Data1 = RssGroupStartingIndex;
      *(_DWORD *)v35.Data4 = v7;
      McTemplateK0qhq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)RssGroupStartingIndex,
        &v35,
        v7,
        v6,
        2);
    }
    v8 = RssQueryInterfacePortInformation(v33, *(_DWORD *)(a1 + 52), &P);
    v9 = P;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80000) != 0 )
    {
      LODWORD(v28) = v8;
      LODWORD(Timeout) = *((_DWORD *)P + 1);
      WPP_SF_DDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_8ff48eb763ec302b269212b2b311a108_Traceguids,
        *(_DWORD *)(a1 + 52),
        Timeout,
        v28);
    }
    if ( v8 >= 0 )
    {
      v10 = v9[1];
      if ( v10 )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)512, 16LL * v10, 0x42737352u);
        v11 = (char *)P;
        if ( P )
        {
          v12 = v9[1];
          v4 = (__int64)v9 + (unsigned int)v9[2];
          v29 = v12;
        }
        else
        {
          if ( dword_1C01FED64 == 1 && (byte_1C0206DA6 & 0x20) != 0 )
          {
            v13 = *(_DWORD *)(a1 + 52);
            *(_QWORD *)&v35.Data1 = RssGroupStartingIndex;
            *(_DWORD *)&v35.Data4[4] = 0;
            *(_DWORD *)v35.Data4 = v13;
            McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v35, v13, 12, 23);
            v11 = (char *)P;
          }
          v12 = 0;
        }
        for ( i = 0; ; v31 = i )
        {
          while ( 1 )
          {
            v15 = *(_DWORD *)(a1 + 48);
            if ( i >= v12 && v2 >= v15 )
            {
              RssLockBindingPortList(a1);
              v24 = *(void **)(a1 + 56);
              if ( v24 )
                ExFreePoolWithTag(v24, 0x42737352u);
              v25 = P;
              *(_DWORD *)(a1 + 128) &= ~0x80u;
              *(_QWORD *)(a1 + 56) = v25;
              *(_DWORD *)(a1 + 48) = v3;
              RssCheckBindingUnderLock(a1);
              RssUnlockBindingPortList(a1);
              goto LABEL_40;
            }
            v16 = 0;
            v17 = v2;
            if ( i != v12 )
              break;
LABEL_26:
            KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
            RssLockBindingPortList(a1);
            v20 = *(_QWORD *)(a1 + 56);
            *(_DWORD *)(a1 + 128) |= 0x80u;
            v21 = *(void **)(v20 + 16LL * v2 + 8);
            *(_QWORD *)(v20 + 16LL * v2 + 8) = 0LL;
            RssUnlockBindingPortList(a1);
            RssRemoveAdapterFromBindingAndDereference(v21);
            KeReleaseMutex(&RssBindingListMutex, 0);
            i = v31;
            ++v2;
            v11 = (char *)P;
            v12 = v29;
          }
          v18 = *(_QWORD *)(a1 + 56);
          if ( v2 == v15 )
            goto LABEL_28;
          v19 = *(_DWORD *)(v4 + 4);
          if ( v19 > *(_DWORD *)(v18 + 16LL * v2) )
            goto LABEL_26;
          if ( v19 < *(_DWORD *)(v18 + 16LL * v2) )
LABEL_28:
            v16 = 1;
          v22 = &v11[16 * v3];
          if ( v16 )
          {
            Adapter = RssFindOrCreateAdapter(v33, v4, a1, 0LL, (__int64)&v11[16 * v3], v34);
            v11 = (char *)P;
            if ( Adapter )
              ++v3;
          }
          else
          {
            ++v3;
            ++v2;
            *(_OWORD *)v22 = *(_OWORD *)(v18 + 16 * v17);
          }
          ++i;
          v12 = v29;
          v4 += (unsigned int)v9[3];
        }
      }
    }
    if ( dword_1C01FED64 == 1 && (byte_1C0206DA6 & 0x20) != 0 )
    {
      v26 = *(_DWORD *)(a1 + 52);
      *(_QWORD *)&v35.Data1 = RssGroupStartingIndex;
      *(_DWORD *)&v35.Data4[4] = 0;
      *(_DWORD *)v35.Data4 = v26;
      McTemplateK0qqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &RSS_FAILURE, &v35, v26, 12, v8);
    }
LABEL_40:
    if ( v9 )
      ExFreePoolWithTag(v9, 0x67737352u);
    RssReleaseControlHandle(a1, v32);
  }
}
