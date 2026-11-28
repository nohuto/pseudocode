/*
 * XREFs of Icmpv4HandleRouterSolicitation @ 0x1C018A03C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00A0420 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C002C3C8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppFindNextHopAtDpc @ 0x1C002EC30 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C005DB4C (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C005F358 (IppDereferenceNeighbor.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 *     WPP_SF_ @ 0x1C00EE94C (WPP_SF_.c)
 *     Icmpv4SendRouterAdvertisementOnSubInterface @ 0x1C018A42C (Icmpv4SendRouterAdvertisementOnSubInterface.c)
 */

__int64 __fastcall Icmpv4HandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  _BYTE *v3; // rsi
  char v4; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // r12d
  unsigned int ScopeId; // eax
  int v11; // edx
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  unsigned int v14; // edx
  __int64 BestSourceAddressOnInterfaceUnderLock; // rdi
  __int64 v16; // [rsp+50h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-18h] BYREF
  IN6_ADDR v18; // [rsp+B8h] [rbp+48h] BYREF
  int *v19; // [rsp+C8h] [rbp+58h] BYREF

  v2 = a2[26];
  v3 = (_BYTE *)a2[3];
  v4 = 0;
  v7 = *(_QWORD *)(v2 + 8);
  *(_DWORD *)&v18.u.Word[4] = 0;
  v19 = 0LL;
  *(_DWORD *)v18.u.Byte = 0;
  v8 = a2[27];
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = *(_DWORD *)(v2 + 24);
  v16 = v8;
  if ( *(_DWORD *)v3 != in4addr_any )
  {
    ScopeId = IppGetScopeId(v7, (__int64)v3);
    if ( (int)IppFindNextHopAtDpc(
                *(_QWORD **)v7,
                v3,
                0LL,
                v7,
                ScopeId,
                -1,
                0LL,
                (__int64 *)&v19,
                (char *)&v18.u.Byte[8],
                0LL) < 0 )
      goto LABEL_18;
    v11 = *v19;
    if ( *v19 != 1701736521 || *(_DWORD *)v3 != v19[34] )
    {
      if ( v11 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v19);
      }
      else if ( v11 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v19);
      }
      goto LABEL_18;
    }
    IppDereferenceNeighbor((__int64)v19);
  }
  if ( *(_BYTE *)(a1 + 1) )
    goto LABEL_18;
  if ( v9 == 4
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_0917abfe7b5b3ee997a7f5e15c00d01d_Traceguids);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 36LL) & 2) != 0 )
    goto LABEL_21;
  if ( !*(_DWORD *)v3 )
  {
    if ( v9 == 4 )
    {
LABEL_21:
      v4 = 1;
      goto LABEL_22;
    }
LABEL_18:
    result = a2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  *(_DWORD *)v18.u.Byte = *(_DWORD *)v3;
LABEL_22:
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 392), &LockHandle);
  while ( *(_DWORD *)(v7 + 400) )
    ;
  if ( (*(_BYTE *)(v7 + 408) & 2) != 0 )
  {
    if ( !v4 )
    {
      if ( v9 == 1 )
        BestSourceAddressOnInterfaceUnderLock = v2;
      else
        BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((_QWORD *)v7, &v18, 0LL);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( BestSourceAddressOnInterfaceUnderLock )
      {
        Icmpv4SendRouterAdvertisementOnSubInterface(v16, BestSourceAddressOnInterfaceUnderLock, &v18);
        if ( BestSourceAddressOnInterfaceUnderLock != v2 )
          IppDereferenceLocalAddress(BestSourceAddressOnInterfaceUnderLock);
      }
      goto LABEL_26;
    }
    v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v14 = v13 + 1;
    *(_DWORD *)(v7 + 492) = v13 + 1;
    if ( (_DWORD)v13 == -1 )
    {
      *(_DWORD *)(v7 + 492) = 1;
      v14 = 1;
    }
    IppTimerUpdateNextExpirationTick(v13, v14);
    *(_BYTE *)(v7 + 410) |= 0x80u;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_26:
  result = a2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
