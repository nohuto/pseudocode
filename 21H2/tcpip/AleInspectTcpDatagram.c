/*
 * XREFs of AleInspectTcpDatagram @ 0x1C001EBB4
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0010EC0 (InetInspectReceiveTcpDatagram.c)
 *     IppInspectLocalDatagramsOut @ 0x1C00484F0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpAleInsertEndpoint @ 0x1C001EFB0 (WfpAleInsertEndpoint.c)
 *     AleEdgeIFsCacheAction @ 0x1C001F120 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C001F3E8 (AleEdgeIFsFlushCache.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C001F490 (TlShimGetRemoteScopeIdForSend.c)
 *     WfpAleModifyFlagsAtomic @ 0x1C006591C (WfpAleModifyFlagsAtomic.c)
 *     WfpAleReauthorizeConnection @ 0x1C006EB18 (WfpAleReauthorizeConnection.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0131388 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        PKSPIN_LOCK SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        int a9,
        char a10,
        int a11,
        int a12)
{
  _QWORD *v12; // rdi
  unsigned int v13; // esi
  KSPIN_LOCK v15; // rax
  __int64 v16; // rax
  __int64 v17; // r11
  int v18; // r10d
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rdx
  __int64 *v22; // rcx
  int v23; // eax
  __int64 v24; // r8
  char v25; // r15
  __int64 v26; // rax
  char v27; // cl
  int v28; // ecx
  __int64 v30; // rax
  __int64 v31; // r9
  int v33; // [rsp+48h] [rbp-E8h]
  _OWORD *v37; // [rsp+B8h] [rbp-78h]
  __int64 v38; // [rsp+C0h] [rbp-70h]
  __int64 v39[2]; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v40; // [rsp+D8h] [rbp-58h]
  __int64 v41; // [rsp+E8h] [rbp-48h]
  _OWORD v42[3]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v43; // [rsp+120h] [rbp-10h]

  v12 = (_QWORD *)a6;
  v13 = 0;
  v41 = 0LL;
  v43 = 0LL;
  *(_OWORD *)v39 = 0LL;
  v40 = 0LL;
  memset(v42, 0, sizeof(v42));
  if ( a12 )
  {
    LODWORD(v39[0]) = 4097;
    if ( a10 == 1 )
      v13 = 1;
    else
      v13 = a10 != 2 ? 3 : 0;
  }
  else
  {
    if ( (a9 & 1) != 0 )
      AleEdgeIFsFlushCache(SpinLock, a8);
    if ( SpinLock )
    {
      WfpAleInsertEndpoint(SpinLock);
      v15 = SpinLock[68];
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)&v42[0] = v15;
    if ( !a6 )
      goto LABEL_14;
    DWORD2(v42[0]) = TlShimGetRemoteScopeIdForSend(a2, a6);
  }
  if ( a12 )
  {
    v37 = 0LL;
    goto LABEL_15;
  }
LABEL_14:
  v37 = v42;
LABEL_15:
  if ( a5 )
    v16 = *(_QWORD *)(a5 + 8);
  else
    v16 = *(_QWORD *)(a6 + 48);
  v38 = v16;
  if ( a5 )
    v17 = 0LL;
  else
    v17 = *(_QWORD *)(a6 + 24);
  if ( a5 )
    v18 = *(_DWORD *)(a5 + 64);
  else
    v18 = *(_DWORD *)(a6 + 40);
  if ( a5 )
    v19 = *(_QWORD *)(a5 + 56);
  else
    v19 = *(_QWORD *)(a6 + 32);
  if ( a5 )
    v20 = *(_DWORD *)(a5 + 48) - a7;
  else
    v20 = 0;
  if ( a5 )
    v21 = *(_QWORD *)(a5 + 24);
  else
    v21 = *(_QWORD *)(a6 + 8);
  v22 = (__int64 *)(a5 + 32);
  if ( !a5 )
    v22 = (__int64 *)a6;
  v23 = WfpAleReauthorizeConnection(
          SpinLock,
          *v22,
          a3,
          6,
          v21,
          a4,
          v33,
          0LL,
          v20,
          a7,
          v19,
          v18,
          a9,
          a5 != 0,
          v17,
          v38,
          (__int64)v37,
          0LL,
          (__int64)v39);
  if ( a12 )
    return v13;
  if ( (a9 & 1) != 0 )
    *((_DWORD *)SpinLock + 94) = a8;
  if ( v23 >= 0 )
  {
    v13 = 1;
  }
  else
  {
    if ( (v41 & 0x20000000) != 0 && a5 )
      v13 = 3;
    else
      v13 = 0;
    if ( (BYTE12(v40) & 1) != 0 )
      v13 = 2;
  }
  if ( gCachePerInterfaceProfileCrossing )
    v25 = a9 & 8;
  else
    v25 = (a9 & 0xE) == 8;
  if ( v13 == 2 )
    goto LABEL_59;
  if ( gCachePerInterfaceProfileCrossing || !v25 )
  {
    if ( a5 )
      v26 = *(_QWORD *)(a5 + 56);
    else
      v26 = *(_QWORD *)(a6 + 32);
    if ( v13 == 1 )
      v27 = 1;
    else
      v27 = (v13 != 0) + 2;
    AleEdgeIFsCacheAction((_DWORD)SpinLock, *(_QWORD *)(v26 + 16), a5 != 0, (SpinLock[4] & 0x100000) == 0, v27, a8, a11);
LABEL_59:
    if ( !v25 )
      return v13;
  }
  if ( !v13 || v13 == 3 )
  {
    v28 = *((_DWORD *)SpinLock + 8);
    if ( (v28 & 0x820) == 0x20 )
    {
      if ( gDropTCPIfInterfaceDisconnected == 1 )
      {
        if ( (v28 & 0x8000) == 0 )
        {
          LOBYTE(v24) = 1;
          WfpAleModifyFlagsAtomic(SpinLock + 4, 2048LL, v24);
          if ( a5 )
            v31 = *(_QWORD *)(a5 + 24);
          else
            v31 = *(_QWORD *)(a6 + 8);
          if ( a5 )
            v12 = (_QWORD *)(a5 + 32);
          goto LABEL_85;
        }
      }
      else if ( (v28 & 0x8000) == 0 )
      {
        if ( a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32) )
        {
          v30 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
          if ( *(_DWORD *)(v30 + 40) )
          {
            LOBYTE(v24) = 1;
            WfpAleModifyFlagsAtomic(SpinLock + 4, 2048LL, v24);
            if ( a5 )
              v31 = *(_QWORD *)(a5 + 24);
            else
              v31 = *(_QWORD *)(a6 + 8);
            if ( a5 )
              v12 = (_QWORD *)(a5 + 32);
LABEL_85:
            AleRequestTcpConnectionAbort(a2, *v12, a3, v31, *((_DWORD *)SpinLock + 7), a4);
          }
        }
      }
    }
  }
  return v13;
}
