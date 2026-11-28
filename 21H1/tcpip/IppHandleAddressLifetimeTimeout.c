/*
 * XREFs of IppHandleAddressLifetimeTimeout @ 0x1C007BDB8
 * Callers:
 *     IppAddressSetTimeout @ 0x1C006D3F0 (IppAddressSetTimeout.c)
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress @ 0x1C007BC90 (Ipv6pUpdateLifetimeForAutoConfiguredAddress.c)
 *     IppDadComplete @ 0x1C0083364 (IppDadComplete.c)
 *     Ipv6pResetAutoConfiguredAddresses @ 0x1C00838E4 (Ipv6pResetAutoConfiguredAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008E550 (IppCommitSetAllLocalAddressParameters.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C002FF68 (TtStartTimerEx.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     IppTraceAddressLifetimes @ 0x1C007C014 (IppTraceAddressLifetimes.c)
 *     IppStartUnicastAddressTimer @ 0x1C007C060 (IppStartUnicastAddressTimer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C007D65C (IppTimerUpdateNextExpirationTick.c)
 *     IppNotifyAddressChange @ 0x1C0083408 (IppNotifyAddressChange.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0153524 (IppIsInterfaceAoacDormant.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0164778 (IppCreateLocalTemporaryAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166224 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0166C14 (IppTraceDadStateChangeEvent.c)
 */

__int64 __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rsi
  __int64 result; // rax
  __int64 v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rcx
  int v9; // r8d
  unsigned int v10; // edx
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  int v13; // eax
  int v14; // eax
  char v15; // al
  int v16; // r9d
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  __int64 v19; // r9
  __int64 v20; // rax
  _QWORD *v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // r8
  char v24; // [rsp+70h] [rbp+8h] BYREF
  __int64 v25; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  result = *v2;
  v6 = *(_QWORD *)(*v2 + 40);
  v25 = 0LL;
  if ( *(_WORD *)(a1 + 136) )
    return result;
  v7 = a1 + 112;
  if ( *(_QWORD *)v7 != v7 )
  {
    v8 = v2[89];
    *(_DWORD *)(v7 + 20) = 0;
    v24 = 0;
    if ( *(_DWORD *)(v7 + 16) )
    {
      RtlCleanupTimerWheelEntry(v8, v7, &v24);
    }
    else
    {
      v20 = *(_QWORD *)v7;
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 || (v21 = *(_QWORD **)(v7 + 8), *v21 != v7) )
        __fastfail(3u);
      *v21 = v20;
      *(_QWORD *)(v20 + 8) = v21;
    }
    *(_OWORD *)v7 = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v7, 0LL, 0LL);
  }
  v9 = *(_DWORD *)(a1 + 148);
  v10 = *(_DWORD *)(a1 + 144);
  v11 = a2 - v9;
  v12 = *(_DWORD *)(a1 + 140);
  if ( v10 == -1 )
  {
    v13 = -1;
  }
  else if ( v11 >= v10 )
  {
    v13 = 0;
  }
  else
  {
    v13 = v10 - v11;
  }
  *(_DWORD *)(a1 + 144) = v13;
  if ( v12 == -1 )
  {
    v14 = -1;
  }
  else if ( v11 >= v12 )
  {
    v14 = 0;
  }
  else
  {
    v14 = v12 - v11;
  }
  *(_DWORD *)(a1 + 140) = v14;
  *(_DWORD *)(a1 + 148) = a2;
  IppTraceAddressLifetimes(a2, a1, v9, v12, v10);
  v15 = *(_BYTE *)(a1 + 60);
  if ( (v15 == 68 && !*(_DWORD *)(a1 + 144) || v15 == 69 && *(_DWORD *)(a1 + 144) <= *(_DWORD *)(v6 + 17692))
    && (unsigned __int8)IppIsInterfaceAoacDormant(v2) )
  {
    *((_BYTE *)v2 + 412) |= 8u;
    v19 = 7200LL;
    *(_DWORD *)(a1 + 144) += 7200;
    *(_DWORD *)(a1 + 140) += 7200;
    return IppStartUnicastAddressTimer(v2, a1, a2, v19);
  }
  if ( *(_BYTE *)(a1 + 60) != 69 )
    goto LABEL_16;
  result = *(unsigned __int16 *)(a1 + 56);
  if ( (result & 4) != 0 )
    goto LABEL_16;
  v17 = *(_DWORD *)(a1 + 144);
  v18 = *(_DWORD *)(v6 + 17692);
  if ( v17 <= v18 )
  {
    v22 = *(_QWORD **)(a1 + 16);
    v23 = *(_QWORD *)(a1 + 160);
    *(_WORD *)(a1 + 56) = result | 4;
    if ( (int)IppCreateLocalTemporaryAddress(*v22, (_DWORD)v2, v23, v17, (__int64)&v25) >= 0 )
      IppDereferenceLocalAddress(v25);
LABEL_16:
    v16 = *(_DWORD *)(a1 + 144);
    result = *(unsigned int *)(a1 + 104);
    if ( v16 )
    {
      if ( (_DWORD)result == 3 )
      {
        *(_DWORD *)(a1 + 104) = 4;
        IppTraceDadStateChangeEvent(a1, 3LL, 4LL);
        IppNotifyAddressChange(a1, 0LL, 2LL);
        result = *v2;
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
        v16 = *(_DWORD *)(a1 + 144);
      }
      if ( v16 != -1 )
      {
        result = TtStartTimerEx(v2[89], v7, a2, v16);
        if ( (_DWORD)result )
          return IppTimerUpdateNextExpirationTick(a2, (unsigned int)result);
      }
    }
    else
    {
      if ( (_DWORD)result == 4 )
      {
        *(_DWORD *)(a1 + 104) = 3;
        IppTraceDadStateChangeEvent(a1, 4LL, 3LL);
        IppNotifyAddressChange(a1, 0LL, 4LL);
        result = *v2;
        _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
      }
      v19 = *(unsigned int *)(a1 + 140);
      if ( (_DWORD)v19 )
      {
        if ( (_DWORD)v19 != -1 )
          return IppStartUnicastAddressTimer(v2, a1, a2, v19);
      }
      else
      {
        return IppRemoveLocalAddressUnderLock(a1, 0LL);
      }
    }
    return result;
  }
  if ( v17 != -1 )
  {
    v19 = v17 - v18;
    return IppStartUnicastAddressTimer(v2, a1, a2, v19);
  }
  return result;
}
