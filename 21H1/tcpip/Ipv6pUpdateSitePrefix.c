/*
 * XREFs of Ipv6pUpdateSitePrefix @ 0x1C00214F8
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C002E764 (Ipv6pHandleRouterAdvertisement.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0194E88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 * Callees:
 *     IppNotifySitePrefixChange @ 0x1C0021690 (IppNotifySitePrefixChange.c)
 *     CopyPrefix @ 0x1C00216E8 (CopyPrefix.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C007DA20 (IppRefreshSitePrefixLifetimeHelper.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FAFD4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppAddSitePrefixEntry @ 0x1C015668C (IppAddSitePrefixEntry.c)
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, __int64 a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rbx
  char v7; // bp
  KSPIN_LOCK *v10; // r15
  __int64 *v11; // rbx
  unsigned __int64 v12; // rsi
  __int64 *v13; // r14
  char v14; // bp
  unsigned int v15; // eax
  bool v16; // al
  char *PoolWithTag; // rax
  __int64 v18; // r8
  __int128 v19; // xmm0
  char v20; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+22h] [rbp-66h]
  __int64 *v23; // [rsp+28h] [rbp-60h]
  __int128 v24; // [rsp+30h] [rbp-58h] BYREF

  v6 = *a2;
  v7 = a4;
  v20 = 1;
  v24 = 0LL;
  CopyPrefix(&v24, a3, a4, 16LL);
  v10 = (KSPIN_LOCK *)(v6 + 640);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 640));
  v23 = (__int64 *)(v6 + 648);
  v11 = *(__int64 **)(v6 + 648);
  v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v11 == v23 )
  {
LABEL_14:
    if ( a5 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(*a2 + 40) + 17618LL) )
      {
        if ( a1 )
          v15 = *((_DWORD *)a2 + 133);
        else
          v15 = *((_DWORD *)a2 + 132);
        v16 = v15 >= 0xA;
      }
      else
      {
        v16 = 0;
      }
      if ( !v16 )
      {
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x676E7049u);
        if ( PoolWithTag )
        {
          _InterlockedIncrement((volatile signed __int32 *)a2 + 38);
          v19 = v24;
          *((_DWORD *)PoolWithTag + 8) = a6;
          *(_OWORD *)(PoolWithTag + 38) = v19;
          *((_QWORD *)PoolWithTag + 2) = a2;
          *((_DWORD *)PoolWithTag + 6) = v12;
          *((_DWORD *)PoolWithTag + 7) = a5;
          PoolWithTag[36] = v7;
          *((_DWORD *)PoolWithTag + 14) = a1;
          IppAddSitePrefixEntry(v10, PoolWithTag);
        }
        else if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 8) != 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v18,
            L"site prefix entry (IPNG)");
        }
      }
    }
    goto LABEL_12;
  }
  do
  {
    v13 = (__int64 *)*v11;
    v14 = 0;
    if ( (__int64 *)v11[2] == a2
      && *(_OWORD *)((char *)v11 + 38) == v24
      && *((_BYTE *)v11 + 36) == a4
      && *((_DWORD *)v11 + 14) == a1 )
    {
      v20 = 0;
      v14 = 1;
      *((_DWORD *)v11 + 8) = a6;
      *((_DWORD *)v11 + 6) = v12;
      *((_DWORD *)v11 + 7) = a5;
    }
    if ( (unsigned __int8)IppRefreshSitePrefixLifetimeHelper((unsigned int)v12, v10, v11, 0xFFFFFFFFLL) && v14 )
      IppNotifySitePrefixChange(v11, 0LL);
    v11 = v13;
  }
  while ( v13 != v23 );
  if ( v20 )
  {
    v7 = a4;
    goto LABEL_14;
  }
LABEL_12:
  KeReleaseSpinLock(v10, NewIrql);
}
