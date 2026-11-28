/*
 * XREFs of TcpGetSockOptTcb @ 0x1C009D0D0
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0052E60 (TcpTlConnectionIoControlEndpoint.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0049ADC (InetSetSockAddr.c)
 *     TcpGetSoLevelOption @ 0x1C00853B4 (TcpGetSoLevelOption.c)
 *     InetQueryPathInfoAf @ 0x1C0087080 (InetQueryPathInfoAf.c)
 *     SOCKADDR_SIZE @ 0x1C00877B0 (SOCKADDR_SIZE.c)
 *     TcpGetTcpLevelOption @ 0x1C009D188 (TcpGetTcpLevelOption.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     InetQuerySessionInformationAf @ 0x1C00F4094 (InetQuerySessionInformationAf.c)
 *     AleInspectQueryOriginalDestination @ 0x1C012EA6C (AleInspectQueryOriginalDestination.c)
 */

__int64 __fastcall TcpGetSockOptTcb(
        unsigned __int8 *SpinLock,
        int a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r12
  int TcpLevelOption; // eax
  int OriginalDestination; // ebx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int16 v18; // r15
  UCHAR v19; // al
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // rbp
  __int64 v23; // r9
  _QWORD v24[18]; // [rsp+40h] [rbp-D8h] BYREF

  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  if ( a2 == 6 )
  {
    if ( a3 != 4 )
    {
      TcpLevelOption = TcpGetTcpLevelOption((int)SpinLock + 648, a3, (_DWORD)a4, a5, (__int64)a6);
LABEL_4:
      OriginalDestination = TcpLevelOption;
      goto LABEL_5;
    }
    if ( a5 >= 4 )
    {
      v14 = *((_DWORD *)SpinLock + 41);
LABEL_19:
      *(_DWORD *)a4 = v14;
      OriginalDestination = 0;
      *a6 = 4LL;
      goto LABEL_5;
    }
LABEL_8:
    OriginalDestination = -1073741306;
    goto LABEL_5;
  }
  if ( a2 == 0xFFFF )
  {
    if ( a3 != 12293 )
    {
      TcpLevelOption = TcpGetSoLevelOption(
                         (__int64)(SpinLock + 648),
                         **(int ***)(**((_QWORD **)SpinLock + 3) + 8LL),
                         a3,
                         a4,
                         a5,
                         a6);
      goto LABEL_4;
    }
    if ( a5 < 4 )
      goto LABEL_8;
    v15 = SpinLock[683] >> 5;
LABEL_18:
    v14 = v15 & 1;
    goto LABEL_19;
  }
  if ( a2 != 41 )
  {
    if ( !a2 && a3 == 73 )
      goto LABEL_24;
    if ( (a2 != 65531 || a3 != 12303) && (a2 != 65530 || a3 != 12303) )
      goto LABEL_21;
    if ( (*((_DWORD *)SpinLock + 29) & 0x10) != 0 )
      v18 = 23;
    else
      v18 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    if ( *((int *)SpinLock + 27) < 4 || !*((_QWORD *)SpinLock + 3) )
    {
      OriginalDestination = -1073741811;
      goto LABEL_5;
    }
    v19 = SOCKADDR_SIZE(v18);
    v22 = v19;
    if ( a5 < v19 )
      goto LABEL_8;
    if ( (v20 & 1) != 0 )
    {
      if ( (*((_DWORD *)SpinLock + 173) & 0x4000000) != 0 )
      {
        OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 95), v20, a4, v19);
LABEL_48:
        *a6 = v22;
        goto LABEL_5;
      }
      InetSetSockAddr(
        v18,
        (v20 & 0x10) != 0,
        (__int64)a4,
        *(const IN_ADDR **)(v21 + 16),
        *(_DWORD *)(v21 + 8),
        *((_WORD *)SpinLock + 57));
    }
    else
    {
      OriginalDestination = AleInspectQueryOriginalDestination(*((_QWORD *)SpinLock + 95), v20, a4, v19);
      if ( OriginalDestination >= 0 )
        goto LABEL_48;
      v23 = *(_QWORD *)(**((_QWORD **)SpinLock + 3) + 16LL);
      InetSetSockAddr(
        v18,
        (*((_DWORD *)SpinLock + 29) & 0x10) != 0,
        (__int64)a4,
        *(const IN_ADDR **)v23,
        *(_DWORD *)(v23 + 8),
        *((_WORD *)SpinLock + 56));
    }
    OriginalDestination = 0;
    goto LABEL_48;
  }
  if ( a3 == 27 )
  {
    if ( a5 < 4 )
      goto LABEL_8;
    LOBYTE(v15) = SpinLock[682];
    goto LABEL_18;
  }
  if ( a3 != 72 )
  {
LABEL_21:
    TcpLevelOption = InetQuerySessionInformationAf(
                       *((_QWORD *)SpinLock + 2),
                       *((_QWORD *)SpinLock + 96),
                       **(_QWORD **)(**((_QWORD **)SpinLock + 3) + 8LL),
                       a2,
                       a3,
                       (__int64)a4,
                       a5,
                       (__int64)a6);
    goto LABEL_4;
  }
LABEL_24:
  if ( a5 < 4 )
    goto LABEL_8;
  if ( *((_DWORD *)SpinLock + 27) == 4 && (v16 = *((_QWORD *)SpinLock + 3)) != 0 )
  {
    memset(v24, 0, 0x88uLL);
    OriginalDestination = InetQueryPathInfoAf(
                            *((_QWORD *)SpinLock + 2),
                            v16,
                            *((_QWORD *)SpinLock + 96),
                            (__int64)v24,
                            0LL);
    if ( OriginalDestination >= 0 )
    {
      v17 = v24[14];
      *(_DWORD *)a4 = v24[3];
      *a6 = 4LL;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 128LL))(v17);
    }
  }
  else
  {
    OriginalDestination = -1073741504;
  }
LABEL_5:
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v10);
  return (unsigned int)OriginalDestination;
}
