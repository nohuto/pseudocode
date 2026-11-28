/*
 * XREFs of UdpSetDestinationEndpoint @ 0x1C009A690
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C0029284 (UdpIoControlEndpoint.c)
 *     UDPConnectRedirectCallback @ 0x1C011BB80 (UDPConnectRedirectCallback.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C0036740 (_InetDereferenceAf.c)
 *     InetValidateLocalAddressAf @ 0x1C007B6F0 (InetValidateLocalAddressAf.c)
 *     InetQueryPathInfoAf @ 0x1C007B740 (InetQueryPathInfoAf.c)
 *     InetChecksumPseudoHeaderAf @ 0x1C009AA4C (InetChecksumPseudoHeaderAf.c)
 *     UdpCacheDefaultUsoInformation @ 0x1C009AA94 (UdpCacheDefaultUsoInformation.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C009AACC (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 */

__int64 __fastcall UdpSetDestinationEndpoint(PKSPIN_LOCK SpinLock, __int64 a2, char a3)
{
  int v5; // r15d
  __int64 v6; // r14
  __int64 v7; // rbx
  KSPIN_LOCK v8; // rsi
  __int64 v9; // rdx
  KSPIN_LOCK v10; // r12
  KSPIN_LOCK v11; // r14
  int v12; // eax
  KSPIN_LOCK v13; // rcx
  __int16 v14; // ax
  unsigned int v15; // eax
  bool v16; // zf
  int v17; // ecx
  __int16 v18; // ax
  __int64 v19; // rcx
  unsigned int v20; // eax
  KSPIN_LOCK v21; // rcx
  unsigned int v22; // eax
  KSPIN_LOCK v24; // rax
  KSPIN_LOCK v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rdx
  _WORD v30[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v31; // [rsp+64h] [rbp-9Ch]
  KSPIN_LOCK v32; // [rsp+68h] [rbp-98h] BYREF
  int v33; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v34[2]; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v35; // [rsp+88h] [rbp-78h]
  _QWORD v36[2]; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v39; // [rsp+C0h] [rbp-40h]
  KSPIN_LOCK v40; // [rsp+D0h] [rbp-30h]
  __int128 v41; // [rsp+D8h] [rbp-28h]
  _QWORD v42[18]; // [rsp+F0h] [rbp-10h] BYREF

  v31 = a3;
  v35 = 0LL;
  v34[0] = 0LL;
  v32 = 0LL;
  v30[0] = 0;
  v5 = 0;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v7 = 0LL;
  v8 = 0LL;
  memset(v42, 0, 0x88uLL);
  v33 = 0;
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  if ( (*((_DWORD *)SpinLock + 5) & 1) != 0 )
  {
    if ( a2 )
    {
      v9 = SpinLock[12];
      v30[0] = *(_WORD *)(a2 + 2);
      if ( v9 )
      {
        if ( *(_DWORD *)(v9 + 24) == 1 )
        {
          v8 = InetValidateLocalAddressAf(SpinLock[13], v9);
          if ( !v8 )
          {
            v5 = -1073741503;
            goto LABEL_18;
          }
        }
      }
      v5 = InetResolveLocalAddressAndSockAddrToPathAndAf(
             (unsigned int)&UdpInetTransport,
             *((unsigned __int16 *)SpinLock + 83),
             SpinLock[9],
             SpinLock[13],
             v8,
             (*((_DWORD *)SpinLock + 5) & 0x20) != 0,
             a2,
             0LL,
             (__int64)(SpinLock + 28),
             SpinLock[4],
             (__int64)&v32,
             (__int64)v34);
      if ( v5 < 0 )
        goto LABEL_18;
      v10 = v34[0];
      v11 = v32;
      InetQueryPathInfoAf(v32, v34[0], 0LL, (__int64)v42, &v33);
      v12 = *(_DWORD *)(v10 + 12) ^ (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))UdpRssHash + 1))(
                                      *(unsigned __int16 *)(v11 + 24),
                                      *((unsigned __int16 *)SpinLock + 80),
                                      v30[0]);
    }
    else
    {
      v10 = v34[0];
      v12 = 0;
      v11 = v32;
    }
    v7 = SpinLock[38];
    v32 = SpinLock[36];
    v13 = SpinLock[37];
    *((_DWORD *)SpinLock + 69) = v12;
    v14 = v30[0];
    v35 = v13;
    SpinLock[36] = v10;
    SpinLock[38] = v11;
    *((_WORD *)SpinLock + 136) = v14;
    if ( a2 )
    {
      SpinLock[37] = v42[14];
      *((_DWORD *)SpinLock + 70) = HIDWORD(v42[15]);
      v15 = (LOBYTE(v42[15]) != 0 ? 0x200000 : 0) | *((_DWORD *)SpinLock + 5) & 0xFFDFFFFF;
      v16 = v33 == 0;
      *((_DWORD *)SpinLock + 5) = v15;
      if ( !v16 || *(_WORD *)(v11 + 24) == 23 && BYTE1(v42[15]) )
        v17 = 0x400000;
      else
        v17 = 0;
      *((_DWORD *)SpinLock + 5) = v17 | v15 & 0xFFBFFFFF;
      UdpCacheDefaultUsoInformation(SpinLock);
      v18 = InetChecksumPseudoHeaderAf(v11, **(_QWORD **)(*(_QWORD *)v10 + 16LL), *(_QWORD *)(v10 + 16), 17LL);
      v19 = *((unsigned int *)SpinLock + 79);
      *((_WORD *)SpinLock + 137) = v18;
      v20 = RtlCompute37Hash(v19, *(_QWORD *)(*(_QWORD *)v10 + 16LL), *(unsigned __int16 *)(SpinLock[38] + 72));
      v21 = SpinLock[38];
      *((_DWORD *)SpinLock + 78) = v20;
      v22 = RtlCompute37Hash(v20, v10 + 16, *(unsigned __int16 *)(v21 + 72));
      *((_DWORD *)SpinLock + 78) = v22;
      *((_DWORD *)SpinLock + 78) = RtlCompute37Hash(v22, v30, 2LL);
    }
    else
    {
      SpinLock[37] = 0LL;
      SpinLock[35] = 0LL;
    }
    if ( v8 )
    {
      v24 = SpinLock[12];
      if ( v8 != v24 )
      {
        SpinLock[12] = v8;
        v8 = v24;
      }
    }
    if ( a2 && v31 )
    {
      *((_DWORD *)SpinLock + 5) |= 0x800u;
    }
    else
    {
      v27 = *((_DWORD *)SpinLock + 5);
      if ( (v27 & 0x800) != 0 )
        *((_DWORD *)SpinLock + 5) = v27 & 0xFFFFF7FF;
    }
    v6 = v32;
  }
  else
  {
    v5 = -1073741255;
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v35 )
    (*(void (**)(void))(*(_QWORD *)(v7 + 48) + 128LL))();
  if ( v6 )
  {
    v28 = *(_QWORD *)(v7 + 48);
    v36[1] = 0LL;
    v36[0] = v6;
    (*(void (__fastcall **)(_QWORD *))(v28 + 72))(v36);
    InetDereferenceAf(v7, v29);
  }
  if ( v8 )
  {
    v25 = SpinLock[13];
    v40 = v8;
    v39 = 0LL;
    v38 = *(_QWORD *)(v25 + 40);
    v26 = *(_QWORD *)(v25 + 48);
    v41 = 0LL;
    (*(void (__fastcall **)(__int64 *))(v26 + 152))(&v38);
  }
  return (unsigned int)v5;
}
