/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x1C003189C
 * Callers:
 *     IppUpdateUnicastRoute @ 0x1C0031740 (IppUpdateUnicastRoute.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C015977C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv4SetAllRouteParameters @ 0x1C018B4B0 (Ipv4SetAllRouteParameters.c)
 *     Ipv6SetAllRouteParameters @ 0x1C0194EA0 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     TtStartTimerEx @ 0x1C003206C (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C008610C (IppTimerUpdateNextExpirationTick.c)
 *     IppDereferenceRouteForUser @ 0x1C0155AC8 (IppDereferenceRouteForUser.c)
 *     IppFreeRoute @ 0x1C01565A8 (IppFreeRoute.c)
 *     IppLogRouteChangeEvents @ 0x1C0157568 (IppLogRouteChangeEvents.c)
 *     IppNotifyRouteChange @ 0x1C0158210 (IppNotifyRouteChange.c)
 *     IppUpdateRouteDgdState @ 0x1C01594D4 (IppUpdateRouteDgdState.c)
 */

__int64 __fastcall IppCommitSetAllRouteParameters(int a1, __int64 a2, __int64 a3, char *a4)
{
  unsigned int v4; // esi
  char v5; // r14
  char v9; // al
  int v10; // ecx
  int v11; // ebp
  int v12; // r8d
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  char v16; // al
  char v17; // al
  int v18; // eax
  int v19; // edx
  int v20; // eax
  char v21; // cl
  char v22; // cl
  char v23; // cl
  char v24; // cl
  __int64 *v25; // rdi
  __int64 v26; // rcx
  bool v27; // zf
  __int64 v28; // r9
  unsigned __int64 v29; // rbp
  unsigned int started; // eax
  __int64 result; // rax
  __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  __int64 *v36; // rcx
  __int64 **v37; // rax
  __int64 v38; // [rsp+30h] [rbp-38h] BYREF
  char v39; // [rsp+70h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 0;
  if ( a1 < 0 )
    goto LABEL_37;
  if ( a1 <= 2 )
    goto LABEL_3;
  if ( a1 == 3 )
  {
    IppDereferenceRouteForUser(a3);
    goto LABEL_37;
  }
  if ( a1 == 6 )
  {
LABEL_3:
    if ( a4 )
    {
      v9 = *a4;
      if ( *a4 != -1 && *(_BYTE *)(a3 + 64) != v9 )
      {
        *(_BYTE *)(a3 + 64) = v9;
        v5 = 1;
        v4 = 512;
      }
      v10 = *((_DWORD *)a4 + 1);
      v11 = *(_DWORD *)(a3 + 100);
      v12 = 2 * v10;
      if ( (unsigned int)(2 * v10) >> 1 != v10 )
        v12 = -1;
      *(_DWORD *)(a3 + 100) = v12;
      v13 = *((_DWORD *)a4 + 2);
      v14 = 2 * v13;
      if ( (unsigned int)(2 * v13) >> 1 != v13 )
        v14 = -1;
      *(_DWORD *)(a3 + 104) = v14;
      if ( !v12 )
        v5 = 1;
      v15 = v4 | 4;
      if ( v12 )
        v15 = v4;
      v4 = v15;
      v16 = a4[24];
      if ( v16 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ v16) & 1;
      v17 = a4[25];
      if ( v17 != -1 )
        *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v17)) & 2;
      v18 = *((_DWORD *)a4 + 3);
      if ( v18 != -1 && *(_DWORD *)(a3 + 108) != v18 )
      {
        *(_DWORD *)(a3 + 108) = v18;
        v5 = 1;
        v4 |= 8u;
      }
      v19 = *((_DWORD *)a4 + 7);
      if ( v19 != -1 && *(_DWORD *)(a3 + 116) != v19 )
      {
        IppUpdateRouteDgdState(a3, v19, 0, 0, 7);
        v5 = 1;
        v4 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
      }
      v20 = *((_DWORD *)a4 + 4);
      if ( v20 != -1 && *(_DWORD *)(a3 + 112) != v20 )
      {
        *(_DWORD *)(a3 + 112) = v20;
        v5 = 1;
        v4 |= 0x10u;
      }
      v21 = a4[21];
      if ( v21 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v21 )
      {
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v21)) & 8;
        v4 |= 0x20u;
      }
      v22 = a4[26];
      if ( v22 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v22 )
      {
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v22)) & 0x10;
        v4 |= 0x40u;
      }
      v23 = a4[22];
      if ( v23 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v23 )
      {
        v4 |= 0x80u;
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v23)) & 2;
        *(_DWORD *)(a2 + 140) = 1;
        v32 = 1LL;
        v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v33 != -1 )
          v32 = (unsigned int)(v33 + 1);
        IppTimerUpdateNextExpirationTick(v33, v32);
      }
      v24 = a4[23];
      if ( v24 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v24 )
      {
        v5 = 1;
        *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v24)) & 4;
        v4 |= 0x100u;
      }
      if ( !*(_DWORD *)(a3 + 100) && v11 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
      {
        *(_DWORD *)(a2 + 140) = 1;
        v34 = 1LL;
        v35 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        if ( (_DWORD)v35 != -1 )
          v34 = (unsigned int)(v35 + 1);
        IppTimerUpdateNextExpirationTick(v35, v34);
      }
    }
    v25 = (__int64 *)(a3 + 72);
    if ( (__int64 *)*v25 != v25 )
    {
      v26 = *(_QWORD *)(a2 + 520);
      *(_DWORD *)(a3 + 92) = 0;
      v27 = *(_DWORD *)(a3 + 88) == 0;
      v39 = 0;
      if ( v27 )
      {
        v36 = (__int64 *)*v25;
        if ( *(__int64 **)(*v25 + 8) != v25 || (v37 = *(__int64 ***)(a3 + 80), *v37 != v25) )
          __fastfail(3u);
        *v37 = v36;
        v36[1] = (__int64)v37;
      }
      else
      {
        RtlCleanupTimerWheelEntry(v26, a3 + 72, &v39);
      }
      *(_OWORD *)v25 = 0LL;
      *(_QWORD *)(a3 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a3 + 72, 0LL, 0LL);
    }
    if ( (*(_BYTE *)(a3 + 28) & 4) == 0 )
    {
      v28 = *(unsigned int *)(a3 + 100);
      if ( (unsigned int)(v28 - 1) <= 0xFFFFFFFD )
      {
        v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        started = TtStartTimerEx(*(_QWORD *)(a2 + 520), a3 + 72, (unsigned int)v29, v28);
        if ( started )
          IppTimerUpdateNextExpirationTick((unsigned int)v29, started);
      }
    }
    if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
    {
      IppNotifyRouteChange(a3, 1LL, 1LL);
    }
    else if ( v5 )
    {
      IppNotifyRouteChange(a3, 0LL, v4);
      if ( byte_1C0206DA4 < 0 )
        IppLogRouteChangeEvents(2LL, a2, a3);
    }
  }
LABEL_37:
  _InterlockedAdd((volatile signed __int32 *)(a2 + 20), 1u);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  v38 = a3;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 32), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppFreeRoute(&v38);
  return result;
}
