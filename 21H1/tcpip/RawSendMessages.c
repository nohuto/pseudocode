/*
 * XREFs of RawSendMessages @ 0x1C008A4D8
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C008A4C0 (RawTlProviderSendMessages.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00033C8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetValidateLocalAddressAf @ 0x1C00230A0 (InetValidateLocalAddressAf.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0023588 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C598 (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C007EBF0 (SOCKADDR_SIZE.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008A710 (RawSendMessagesOnPathCreation.c)
 *     InetInspectAncillaryData @ 0x1C008AA60 (InetInspectAncillaryData.c)
 *     InetJoinPathAf @ 0x1C008F4E8 (InetJoinPathAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C011FA70 (RawSendFilterUnderprivilegedMessages.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C011FC00 (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C011FCC0 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r13
  __int64 v6; // r15
  int v7; // esi
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 v10; // r12
  __int16 v11; // cx
  __int64 v12; // rdx
  int *v13; // rdx
  int v14; // r8d
  __int64 v16; // rbx
  int v17; // r9d
  __int64 v18; // rcx
  ADDRESS_FAMILY v19; // cx
  UCHAR v20; // al
  __int64 v21; // r8
  __int64 v22; // rcx
  int v23; // edx
  ADDRESS_FAMILY *v24; // rax
  int v25; // r8d
  ADDRESS_FAMILY v26; // cx
  UCHAR v27; // al
  __int64 v28; // r8
  __int64 v29; // rcx
  int v30; // edx
  ADDRESS_FAMILY *v31; // rax
  int v32; // edx
  int v33; // eax
  int v34; // r8d
  ADDRESS_FAMILY v35; // cx
  UCHAR v36; // al
  __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // edx
  ADDRESS_FAMILY *v40; // rax
  int v41; // r8d
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v43; // [rsp+70h] [rbp-90h]
  __int128 v44; // [rsp+80h] [rbp-80h]
  __int128 v45; // [rsp+90h] [rbp-70h]
  __int128 v46; // [rsp+A0h] [rbp-60h]
  __int128 v47; // [rsp+B0h] [rbp-50h]
  __int128 v48; // [rsp+C0h] [rbp-40h]
  __int128 v49; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v50; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v51; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v52; // [rsp+100h] [rbp+0h] BYREF
  __int128 v53; // [rsp+110h] [rbp+10h] BYREF
  __int128 v54; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v55[26]; // [rsp+130h] [rbp+30h] BYREF
  KIRQL NewIrql; // [rsp+218h] [rbp+118h] BYREF
  __int64 v57; // [rsp+220h] [rbp+120h] BYREF
  __int64 v58; // [rsp+228h] [rbp+128h] BYREF

  v2 = 0;
  NewIrql = 0;
  v5 = 0LL;
  v57 = 0LL;
  v6 = 0LL;
  v42 = 0LL;
  v7 = 0;
  if ( *(_QWORD *)(a2 + 40) )
  {
    RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
    v9 = *(_DWORD *)(a1 + 24);
    if ( (v9 & 2) == 0 )
      goto LABEL_29;
    if ( (v9 & 0x800) == 0 )
    {
      v7 = RawSendFilterUnderprivilegedMessages(a1, a2);
      if ( v7 < 0 )
        goto LABEL_30;
    }
    v10 = *(_QWORD *)(a2 + 32);
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
      v11 = *(_WORD *)v10;
      v58 = 0LL;
      if ( v11 == 23 )
        v2 = *(_DWORD *)(v10 + 24);
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 || v11 == 23 || *(_DWORD *)(v10 + 4) != -1 )
      {
        v7 = InetResolveSockAddrToRemoteAddressAndAf(
               (__int64)&RawInetTransport,
               *(_QWORD *)(a1 + 96),
               *(_WORD *)(a1 + 104),
               *(_QWORD *)(a1 + 120),
               (*(_DWORD *)(a1 + 24) & 0x10) != 0,
               (__int16 *)v10,
               &v57,
               &v42);
        if ( v7 >= 0 )
        {
          if ( *(_QWORD *)(a1 + 56) == v57 )
          {
            v6 = *(_QWORD *)(a1 + 168);
          }
          else if ( v57 == *(_QWORD *)(a1 + 192) )
          {
            v6 = *(_QWORD *)(a1 + 184);
          }
          v12 = *(_QWORD *)(a1 + 112);
          if ( v12 && *(_DWORD *)(v12 + 24) == 1 && (v5 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v12)) == 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              v26 = *(_WORD *)v10;
              v45 = v10;
              v27 = SOCKADDR_SIZE(v26);
              v28 = *(_QWORD *)(a1 + 112);
              v29 = *(_QWORD *)(a1 + 56);
              WORD4(v45) = v27;
              v30 = *(_DWORD *)(a1 + 24) >> 4;
              LOBYTE(v30) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
              v51 = v45;
              v31 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v29, v30, v28, 0);
              v46 = (unsigned __int64)v31;
              v32 = SOCKADDR_SIZE(*v31);
              v33 = *(_DWORD *)(a1 + 64);
              WORD4(v46) = v32;
              v52 = v46;
              WPP_SF_qD_SOCKADDR__SOCKADDR_(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                v32,
                v34,
                a1,
                v33,
                (__int64)&v52,
                (__int64)&v51);
            }
            v7 = -1073741503;
          }
          else
          {
            _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
            if ( !*(_DWORD *)(a2 + 56)
              || (v7 = InetInspectAncillaryData(
                         *(_QWORD *)(a1 + 88),
                         *(unsigned __int16 *)(v57 + 24),
                         *(_QWORD *)(a2 + 48)),
                  v7 >= 0) )
            {
              v13 = *(int **)(a1 + 96);
              v14 = *v13;
              if ( v57 != *(_QWORD *)(a1 + 56) )
                LODWORD(v13) = 0;
              v7 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64))InetJoinPathAf)(
                     v57,
                     (_DWORD)v13,
                     v14,
                     v5,
                     0LL,
                     scopeid_unspecified.0,
                     v42,
                     v2,
                     v6,
                     *(_QWORD *)(a2 + 48),
                     *(_DWORD *)(a2 + 56),
                     (__int64)&v58);
              if ( v7 < 0
                && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                v35 = *(_WORD *)v10;
                v47 = v10;
                v36 = SOCKADDR_SIZE(v35);
                v37 = *(_QWORD *)(a1 + 112);
                v38 = *(_QWORD *)(a1 + 56);
                WORD4(v47) = v36;
                v39 = *(_DWORD *)(a1 + 24) >> 4;
                LOBYTE(v39) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
                v53 = v47;
                v40 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v38, v39, v37, 0);
                v48 = (unsigned __int64)v40;
                WORD4(v48) = SOCKADDR_SIZE(*v40);
                v54 = v48;
                WPP_SF_qD_SOCKADDR__SOCKADDR_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  12,
                  v41,
                  a1,
                  *(_DWORD *)(a1 + 64),
                  (__int64)&v54,
                  (__int64)&v53,
                  v7);
              }
            }
          }
          goto LABEL_17;
        }
      }
      else
      {
        v7 = -1073741790;
      }
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v19 = *(_WORD *)v10;
        v43 = v10;
        v20 = SOCKADDR_SIZE(v19);
        v21 = *(_QWORD *)(a1 + 112);
        v22 = *(_QWORD *)(a1 + 56);
        WORD4(v43) = v20;
        v23 = *(_DWORD *)(a1 + 24) >> 4;
        LOBYTE(v23) = (*(_DWORD *)(a1 + 24) & 0x10) != 0;
        v49 = v43;
        v24 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v22, v23, v21, 0);
        v44 = (unsigned __int64)v24;
        WORD4(v44) = SOCKADDR_SIZE(*v24);
        v50 = v44;
        WPP_SF_qD_SOCKADDR__SOCKADDR_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10,
          v25,
          a1,
          *(_DWORD *)(a1 + 64),
          (__int64)&v50,
          (__int64)&v49,
          v7);
      }
LABEL_17:
      LOBYTE(v8) = v10 == 0;
      v7 = RawSendMessagesOnPathCreation(
             (unsigned int)v7,
             a1,
             v8,
             v57,
             v58,
             v5,
             *(_QWORD *)(a2 + 48),
             *(_DWORD *)(a2 + 56),
             v6,
             *(_QWORD *)(a2 + 40),
             *(_QWORD *)a2,
             *(_QWORD *)(a2 + 8));
LABEL_18:
      KeLowerIrql(NewIrql);
      return (unsigned int)v7;
    }
    if ( *(_QWORD *)(a1 + 208) )
    {
      v16 = *(_QWORD *)(a1 + 216);
      v17 = *(_DWORD *)(a2 + 56);
      v57 = v16;
      if ( !v17
        || (v7 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v16 + 24), *(_QWORD *)(a2 + 48)),
            v7 >= 0) )
      {
        if ( v16 != *(_QWORD *)(a1 + 120) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 16), 1);
        memset(v55, 0, 0x98uLL);
        v18 = *(_QWORD *)(v16 + 40);
        v55[15] = *(_QWORD *)(a1 + 208);
        (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(v16 + 48) + 64LL))(v18, v55);
        v58 = v55[15];
        if ( *(_QWORD *)(a1 + 56) == v16 )
        {
          v6 = *(_QWORD *)(a1 + 168);
        }
        else if ( v16 == *(_QWORD *)(a1 + 192) )
        {
          v6 = *(_QWORD *)(a1 + 184);
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
        _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
        goto LABEL_17;
      }
    }
    else
    {
LABEL_29:
      v7 = -1073741811;
    }
LABEL_30:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    goto LABEL_18;
  }
  return 0LL;
}
