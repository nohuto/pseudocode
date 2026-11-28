/*
 * XREFs of WfpAleReauthorizeConnection @ 0x1C006EB18
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C001EBB4 (AleInspectTcpDatagram.c)
 *     WfpIsOffloadPossibleEx @ 0x1C005F250 (WfpIsOffloadPossibleEx.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleStreamLayerChanged @ 0x1C00915B0 (WfpAleStreamLayerChanged.c)
 *     WfpAleReauthorizeConnectionFromContext @ 0x1C01334EC (WfpAleReauthorizeConnectionFromContext.c)
 * Callees:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C001CCBC (WfpAleReauthorizeOutboundConnection.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleReauthorizeInboundConnection @ 0x1C006EF18 (WfpAleReauthorizeInboundConnection.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0100918 (WPP_SF_qD.c)
 *     AleProcessPreclassifyReauth @ 0x1C0130534 (AleProcessPreclassifyReauth.c)
 */

__int64 __fastcall WfpAleReauthorizeConnection(
        _DWORD *SpinLock,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int16 a6,
        unsigned int a7,
        unsigned int *a8,
        __int16 a9,
        int a10,
        __int64 a11,
        int a12,
        int a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        __int64 a18,
        __int64 a19,
        _OWORD *a20,
        __int64 a21,
        __int64 a22)
{
  int v24; // r14d
  unsigned __int16 v25; // r12
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // ecx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  __int64 v34; // rax
  KSPIN_LOCK *v35; // r14
  __int64 v36; // rax
  int v37; // r12d
  unsigned __int16 v39; // [rsp+C6h] [rbp-7Ah]
  bool v40; // [rsp+CCh] [rbp-74h]
  int v41; // [rsp+D0h] [rbp-70h] BYREF
  int v42; // [rsp+D4h] [rbp-6Ch]
  int v43; // [rsp+D8h] [rbp-68h]
  int v44; // [rsp+DCh] [rbp-64h]
  int v45; // [rsp+E0h] [rbp-60h]
  int v46; // [rsp+E4h] [rbp-5Ch]
  unsigned int v47; // [rsp+E8h] [rbp-58h]
  _OWORD *v48; // [rsp+F0h] [rbp-50h]
  __int64 v49; // [rsp+F8h] [rbp-48h]
  unsigned int *v50; // [rsp+100h] [rbp-40h]
  __int64 v51; // [rsp+108h] [rbp-38h]
  __int64 v52; // [rsp+110h] [rbp-30h]
  __int64 v53; // [rsp+118h] [rbp-28h]
  __int64 v54; // [rsp+120h] [rbp-20h]
  __int64 v55; // [rsp+128h] [rbp-18h]
  __int64 v56; // [rsp+130h] [rbp-10h]
  _OWORD v57[3]; // [rsp+138h] [rbp-8h] BYREF
  __int64 v58; // [rsp+168h] [rbp+28h]
  __int128 v59; // [rsp+170h] [rbp+30h] BYREF
  __int128 v60; // [rsp+180h] [rbp+40h]
  __int64 v61; // [rsp+190h] [rbp+50h]

  v24 = a16;
  v25 = a2;
  v51 = a5;
  v47 = a7;
  v50 = a8;
  v55 = a11;
  v45 = a12;
  v44 = a13;
  v54 = a14;
  v43 = a15;
  v42 = a17;
  v53 = a18;
  v52 = a19;
  v56 = a21;
  v39 = a2;
  v48 = a20;
  v58 = 0LL;
  memset(v57, 0, sizeof(v57));
  if ( a22 )
  {
    *(_DWORD *)(a22 + 32) = 0;
    *(_DWORD *)(a22 + 28) = 0;
  }
  if ( SpinLock[6] != 6 || (v31 = SpinLock[8], (v31 & 0x10) != 0) )
  {
    if ( !a3 )
      return 0LL;
    if ( !*(_BYTE *)(a3 + 626) )
      goto LABEL_6;
    v33 = *(_DWORD *)(a3 + 32);
    if ( (v33 & 0x8000) == 0 && (v33 & 0x40000000) == 0 )
      return 0LL;
  }
  else if ( (v31 & 0x8000) == 0 )
  {
    if ( (v31 & 0x20) != 0 )
      goto LABEL_24;
    if ( (v31 & 0x40000000) == 0 )
    {
      if ( (v31 & 0x100000) != 0 || (SpinLock[74] & 1) != 0 )
      {
LABEL_24:
        if ( !a20 )
        {
          *(_QWORD *)&v57[0] = WfpAleQueryEndpointHandle(SpinLock, a2);
          v48 = v57;
        }
LABEL_6:
        if ( (SpinLock[8] & 0x200) == 0 )
        {
          v34 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
          v29 = v34;
          if ( v34 )
            return v29;
        }
        v26 = SpinLock[6];
        if ( v26 != 6 || (v32 = SpinLock[8], (v32 & 0x10) != 0) )
        {
          v27 = *(_DWORD *)(a3 + 32);
          if ( (v27 & 0x100000) != 0 || (v40 = 0, *(_BYTE *)(a3 + 625)) )
            v40 = 1;
          v49 = *(_QWORD *)(a3 + 72);
          LOBYTE(v46) = HIBYTE(v27) & 1;
        }
        else
        {
          v49 = *((_QWORD *)SpinLock + 9);
          v46 = HIBYTE(v32) & 1;
          v40 = (v32 & 0x100000) != 0;
        }
        if ( (a16 & 0x8000) == 0 )
        {
LABEL_12:
          v59 = 0LL;
          v61 = 0LL;
          LODWORD(v59) = 4097;
          v60 = 0LL;
          if ( v40 )
            v28 = WfpAleReauthorizeOutboundConnection(
                    (__int64)SpinLock,
                    v25,
                    v47,
                    a3,
                    a4,
                    v51,
                    a6,
                    v50,
                    a9,
                    v49,
                    v55,
                    0LL,
                    v45,
                    v44,
                    v54,
                    v43,
                    v24,
                    v42,
                    v53,
                    v52,
                    (__int64)v48,
                    v56,
                    &v59);
          else
            v28 = WfpAleReauthorizeInboundConnection(
                    (_DWORD)SpinLock,
                    v25,
                    v47,
                    a3,
                    a4,
                    v51,
                    a6,
                    (__int64)v50,
                    a9,
                    v46,
                    v49,
                    v55,
                    v45,
                    v44,
                    v54,
                    v43,
                    v24,
                    v42,
                    v53,
                    v52,
                    (__int64)v48,
                    (__int64)&v59);
          v29 = v28;
          if ( a22 )
          {
            *(_DWORD *)(a22 + 32) = v61;
            *(_DWORD *)(a22 + 28) = HIDWORD(v60);
          }
          if ( !v28 && ((SpinLock[8] & 0x40000000) != 0 || a3 && (*(_DWORD *)(a3 + 32) & 0x40000000) != 0) )
            return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleReauthorizeConnection", 3221225506LL);
          return v29;
        }
        if ( v26 != 6 || (v35 = (KSPIN_LOCK *)SpinLock, (SpinLock[8] & 0x10) != 0) )
          v35 = (KSPIN_LOCK *)a3;
        v41 = 0;
        v36 = AleProcessPreclassifyReauth(v35, a6, a9, (__int64)&v41);
        v29 = v36;
        if ( v36 )
          return v29;
        v37 = v41;
        if ( v41 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              22LL,
              &WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids,
              v35,
              v41);
          }
          v24 = v37 | a16 & 0xFFFF7FFF;
        }
        else
        {
          if ( a16 == 0x8000 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                (unsigned int)(v41 + 21),
                &WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids,
                v35);
            }
            return 0LL;
          }
          v24 = a16;
        }
        v25 = v39;
        goto LABEL_12;
      }
      return 0LL;
    }
  }
  return 3221225506LL;
}
