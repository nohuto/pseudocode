/*
 * XREFs of AleInspectTcpDatagram @ 0x1C004BAD4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00376E0 (IppInspectLocalDatagramsOut.c)
 *     InetInspectReceiveTcpDatagram @ 0x1C00720B0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleModifyFlagsAtomic @ 0x1C00113CC (WfpAleModifyFlagsAtomic.c)
 *     WfpAleReauthorizeConnection @ 0x1C001A5C8 (WfpAleReauthorizeConnection.c)
 *     WfpAleInsertEndpoint @ 0x1C004BED0 (WfpAleInsertEndpoint.c)
 *     AleEdgeIFsCacheAction @ 0x1C004C040 (AleEdgeIFsCacheAction.c)
 *     AleEdgeIFsFlushCache @ 0x1C004C308 (AleEdgeIFsFlushCache.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C004C3B0 (TlShimGetRemoteScopeIdForSend.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     AleRequestTcpConnectionAbort @ 0x1C012FA88 (AleRequestTcpConnectionAbort.c)
 */

__int64 __fastcall AleInspectTcpDatagram(
        _DWORD *SpinLock,
        unsigned __int16 a2,
        unsigned __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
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
  char v24; // r15
  __int64 v25; // rax
  char v26; // cl
  int v27; // ecx
  __int64 v29; // rax
  __int64 v30; // r9
  int v32; // [rsp+48h] [rbp-E8h]
  _OWORD *v36; // [rsp+B8h] [rbp-78h]
  __int64 v37; // [rsp+C0h] [rbp-70h]
  __int64 v38[2]; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v39; // [rsp+D8h] [rbp-58h]
  __int64 v40; // [rsp+E8h] [rbp-48h]
  _OWORD v41[3]; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v42; // [rsp+120h] [rbp-10h]

  v12 = (_QWORD *)a6;
  v13 = 0;
  v40 = 0LL;
  v42 = 0LL;
  *(_OWORD *)v38 = 0LL;
  v39 = 0LL;
  memset(v41, 0, sizeof(v41));
  if ( a12 )
  {
    LODWORD(v38[0]) = 4097;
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
      v15 = *((_QWORD *)SpinLock + 68);
    }
    else
    {
      v15 = 0LL;
    }
    *(_QWORD *)&v41[0] = v15;
    if ( !a6 )
      goto LABEL_14;
    DWORD2(v41[0]) = TlShimGetRemoteScopeIdForSend(a2, a6);
  }
  if ( a12 )
  {
    v36 = 0LL;
    goto LABEL_15;
  }
LABEL_14:
  v36 = v41;
LABEL_15:
  if ( a5 )
    v16 = *(_QWORD *)(a5 + 8);
  else
    v16 = *(_QWORD *)(a6 + 48);
  v37 = v16;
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
          a2,
          (__int64)SpinLock,
          a12,
          *v22,
          a3,
          6,
          v21,
          a4,
          v32,
          0LL,
          v20,
          a7,
          v19,
          v18,
          a9,
          a5 != 0,
          v17,
          v37,
          v36,
          0LL,
          (__int64)v38);
  if ( a12 )
    return v13;
  if ( (a9 & 1) != 0 )
    SpinLock[94] = a8;
  if ( v23 >= 0 )
  {
    v13 = 1;
  }
  else
  {
    if ( (v40 & 0x20000000) != 0 && a5 )
      v13 = 3;
    else
      v13 = 0;
    if ( (BYTE12(v39) & 1) != 0 )
      v13 = 2;
  }
  if ( gCachePerInterfaceProfileCrossing )
    v24 = a9 & 8;
  else
    v24 = (a9 & 0xE) == 8;
  if ( v13 == 2 )
    goto LABEL_59;
  if ( gCachePerInterfaceProfileCrossing || !v24 )
  {
    if ( a5 )
      v25 = *(_QWORD *)(a5 + 56);
    else
      v25 = *(_QWORD *)(a6 + 32);
    if ( v13 == 1 )
      v26 = 1;
    else
      v26 = (v13 != 0) + 2;
    AleEdgeIFsCacheAction((_DWORD)SpinLock, *(_QWORD *)(v25 + 16), a5 != 0, (SpinLock[8] & 0x100000) == 0, v26, a8, a11);
LABEL_59:
    if ( !v24 )
      return v13;
  }
  if ( !v13 || v13 == 3 )
  {
    v27 = SpinLock[8];
    if ( (v27 & 0x820) == 0x20 )
    {
      if ( gDropTCPIfInterfaceDisconnected == 1 )
      {
        if ( (v27 & 0x8000) == 0 )
        {
          WfpAleModifyFlagsAtomic(SpinLock + 8, 0x800u, 1);
          if ( a5 )
            v30 = *(_QWORD *)(a5 + 24);
          else
            v30 = *(_QWORD *)(a6 + 8);
          if ( a5 )
            v12 = (_QWORD *)(a5 + 32);
          goto LABEL_85;
        }
      }
      else if ( (v27 & 0x8000) == 0 )
      {
        if ( a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32) )
        {
          v29 = a5 ? *(_QWORD *)(a5 + 56) : *(_QWORD *)(a6 + 32);
          if ( *(_DWORD *)(v29 + 40) )
          {
            WfpAleModifyFlagsAtomic(SpinLock + 8, 0x800u, 1);
            if ( a5 )
              v30 = *(_QWORD *)(a5 + 24);
            else
              v30 = *(_QWORD *)(a6 + 8);
            if ( a5 )
              v12 = (_QWORD *)(a5 + 32);
LABEL_85:
            AleRequestTcpConnectionAbort(a2, *v12, a3, v30, SpinLock[7], a4);
          }
        }
      }
    }
  }
  return v13;
}
