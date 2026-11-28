/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C0024EE0
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C0054E40 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     InetQueryPathInfoAf @ 0x1C0087080 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetGetSockOptSs @ 0x1C01B92D8 (InetGetSockOptSs.c)
 *     InetResolveGetSockOptSs @ 0x1C01B9370 (InetResolveGetSockOptSs.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned __int16 v7; // si
  int *v11; // rax
  int v12; // eax
  int SockOptSs; // ebx
  int v15; // eax
  int v16; // r8d
  __int64 v17; // rdx
  int v18; // ebx
  __int64 v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v25[17]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  RtlAcquireReadLock((PKSPIN_LOCK)a1);
  if ( a2 == 17 )
  {
    if ( a3 != 1 )
    {
      if ( a3 == 2 )
      {
        if ( a5 < 4 )
          goto LABEL_18;
        v12 = *(_DWORD *)(a1 + 360);
      }
      else
      {
        if ( a3 != 3 )
        {
          SockOptSs = -1073741811;
          goto LABEL_17;
        }
        if ( a5 < 4 )
          goto LABEL_18;
        v12 = *(_DWORD *)(a1 + 376);
      }
LABEL_14:
      *a4 = v12;
LABEL_15:
      *a6 = 4LL;
LABEL_16:
      SockOptSs = 0;
      goto LABEL_17;
    }
    if ( !a5 )
      goto LABEL_18;
    v15 = *(_DWORD *)(a1 + 20) >> 6;
    goto LABEL_60;
  }
  if ( a2 == 41 )
  {
    if ( a3 != 27 )
    {
      if ( a3 == 72 )
        goto LABEL_37;
      goto LABEL_34;
    }
    if ( !a5 )
      goto LABEL_18;
    v15 = *(_DWORD *)(a1 + 20) >> 4;
LABEL_60:
    *(_BYTE *)a4 = v15 & 1;
    *a6 = 1LL;
    goto LABEL_16;
  }
  if ( !a2 && a3 == 73 )
  {
LABEL_37:
    if ( a5 >= 4 )
    {
      v18 = *(_DWORD *)(a1 + 20);
      if ( (v18 & 0x800) != 0 && *(_QWORD *)(a1 + 288) )
      {
        memset(v25, 0, sizeof(v25));
        v19 = *(_QWORD *)(a1 + 32);
        v23 = 0LL;
        v24 = 0LL;
        if ( (v18 & 1) != 0 )
        {
          v20 = *(_WORD *)(a1 + 166);
        }
        else
        {
          v20 = *(_WORD *)(v19 + 24);
          if ( v20 == 23 && (v18 & 0x10) == 0 )
            v20 = 0;
        }
        SockOptSs = InetResolveGetSockOptSs(
                      (int)a1 + 224,
                      v19,
                      (unsigned int)&UdpInetTransport,
                      v20,
                      (v18 & 0x20) != 0,
                      a2,
                      (__int64)&v24,
                      (__int64)&v23);
        if ( SockOptSs >= 0 )
        {
          SockOptSs = InetQueryPathInfoAf(v24, *(_QWORD *)(a1 + 288), v23, (unsigned int)v25, 0LL);
          if ( SockOptSs >= 0 )
          {
            v21 = v25[14];
            *a4 = v25[3];
            *a6 = 4LL;
            if ( v21 )
              (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 48LL) + 128LL))();
          }
        }
      }
      else
      {
        SockOptSs = -1073741504;
      }
      goto LABEL_17;
    }
LABEL_18:
    SockOptSs = -1073741306;
    goto LABEL_17;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_34;
  switch ( a3 )
  {
    case 32:
      if ( !a5 )
        goto LABEL_18;
      v15 = *(_DWORD *)(a1 + 20) >> 7;
      goto LABEL_60;
    case 4:
      if ( !a5 )
        goto LABEL_18;
      v15 = *(_DWORD *)(a1 + 20) >> 8;
      goto LABEL_60;
    case -5:
      if ( !a5 )
        goto LABEL_18;
      v15 = *(_DWORD *)(a1 + 20) >> 9;
      goto LABEL_60;
    case 16:
      if ( !a5 )
        goto LABEL_18;
      v15 = *(_DWORD *)(a1 + 20) >> 12;
      goto LABEL_60;
    case 12293:
      if ( !a5 )
        goto LABEL_18;
      v15 = *(_DWORD *)(a1 + 20) >> 10;
      goto LABEL_60;
    case 12292:
      if ( a5 < 4 )
        goto LABEL_18;
      v11 = *(int **)(a1 + 72);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      goto LABEL_14;
    case 8195:
      if ( a5 < 4 )
        goto LABEL_18;
      v22 = 65527;
      if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL) != 23 )
        v22 = 65507;
      *a4 = v22;
      goto LABEL_15;
  }
LABEL_34:
  v16 = *(_DWORD *)(a1 + 20);
  v17 = *(_QWORD *)(a1 + 32);
  if ( (v16 & 1) != 0 )
  {
    v7 = *(_WORD *)(a1 + 166);
  }
  else if ( *(_WORD *)(v17 + 24) != 23 || (v16 & 0x10) != 0 )
  {
    v7 = *(_WORD *)(v17 + 24);
  }
  SockOptSs = InetGetSockOptSs(
                (int)a1 + 224,
                v17,
                (unsigned int)&UdpInetTransport,
                v7,
                (*(_DWORD *)(a1 + 20) & 0x20) != 0,
                a2,
                a3,
                (__int64)a4,
                a5,
                (__int64)a6);
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(0);
  return (unsigned int)SockOptSs;
}
