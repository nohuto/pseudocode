/*
 * XREFs of GetDeviceText @ 0x1C0028870
 * Callers:
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006540 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006880 (WPP_RECORDER_SF_qd.c)
 *     GetStringDescriptor @ 0x1C0008D70 (GetStringDescriptor.c)
 *     WPP_RECORDER_SF_qs @ 0x1C00092B0 (WPP_RECORDER_SF_qs.c)
 *     WPP_RECORDER_SF_qS @ 0x1C00093C0 (WPP_RECORDER_SF_qS_ea_1C00093C0.c)
 *     RtlStringCbPrintfW @ 0x1C0009530 (RtlStringCbPrintfW.c)
 *     UsbcGetTopologyAddress @ 0x1C00095C0 (UsbcGetTopologyAddress.c)
 *     __security_check_cookie @ 0x1C000D3D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0010000 (memmove.c)
 *     WPP_RECORDER_SF_Dd @ 0x1C0012040 (WPP_RECORDER_SF_Dd_ea_1C0012040.c)
 *     WPP_RECORDER_SF_dq @ 0x1C0012E04 (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_dqd @ 0x1C0012ED8 (WPP_RECORDER_SF_dqd.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v7; // rdx
  void *v8; // r8
  unsigned __int8 *v9; // rbp
  int StringDescriptor; // ebx
  NTSTATUS TopologyAddress; // eax
  __int64 v12; // rcx
  __int64 Pool2; // rax
  const wchar_t *v14; // rbp
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 v20; // rcx
  void *v21; // rax
  int v22; // edx
  void *v23; // rsi
  int v24; // edx
  __int64 v25; // rax
  char v26; // r15
  void (__fastcall *DeferredRoutine)(_KDPC *, void *, void *, void *); // rax
  int i; // ecx
  size_t v29; // rax
  size_t v30; // r15
  __int64 v31; // rcx
  void *v32; // rax
  int v33; // edx
  void *v34; // rbx
  __int16 v35; // bp
  __int64 v36; // rdx
  _BYTE *v37; // r12
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // r15
  void *v43; // rax
  int v44; // edx
  int v45; // [rsp+20h] [rbp-B8h]
  int v46; // [rsp+20h] [rbp-B8h]
  int v47; // [rsp+20h] [rbp-B8h]
  unsigned __int8 *P; // [rsp+60h] [rbp-78h]
  void *v49; // [rsp+68h] [rbp-70h]
  __int64 v50; // [rsp+70h] [rbp-68h]
  _OWORD v51[2]; // [rsp+78h] [rbp-60h] BYREF

  v4 = a1[29];
  v50 = *(_QWORD *)(a2 + 184);
  v7 = *(unsigned int *)(v50 + 8);
  v8 = 0LL;
  v9 = 0LL;
  if ( (_DWORD)v7 )
  {
    if ( (_DWORD)v7 != 1 )
    {
      StringDescriptor = *(_DWORD *)(a2 + 48);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dd(
          a1[49],
          v7,
          2u,
          0x36u,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          v7,
          *(_DWORD *)(a2 + 48));
        v8 = 0LL;
      }
      goto LABEL_87;
    }
    memset(v51, 0, sizeof(v51));
    TopologyAddress = UsbcGetTopologyAddress(v4, v51);
    StringDescriptor = TopologyAddress;
    if ( TopologyAddress < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qd(
          a1[49],
          2u,
          8u,
          0x39u,
          (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
          a1[28],
          TopologyAddress);
        v8 = 0LL;
        goto LABEL_87;
      }
    }
    else
    {
      v12 = 256LL;
      if ( LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) == 1 )
        v12 = 64LL;
      Pool2 = ExAllocatePool2(v12, 80LL, 1130525525LL);
      v14 = (const wchar_t *)Pool2;
      if ( !Pool2 )
      {
        *(_QWORD *)(a2 + 56) = 0LL;
        return 3221225626LL;
      }
      *(_OWORD *)Pool2 = 0LL;
      *(_OWORD *)(Pool2 + 16) = 0LL;
      *(_OWORD *)(Pool2 + 32) = 0LL;
      *(_OWORD *)(Pool2 + 48) = 0LL;
      *(_OWORD *)(Pool2 + 64) = 0LL;
      v46 = DWORD1(v51[0]);
      RtlStringCbPrintfW(
        (NTSTRSAFE_PWSTR)Pool2,
        0x50uLL,
        L"%4.4x.%4.4x.%4.4x.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d.%3.3d",
        LODWORD(v51[0]));
      *(_QWORD *)(a2 + 56) = v14;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qS(a1[49], v16, v17, v18, v46, a1[28], v14);
      v9 = 0LL;
    }
    v8 = 0LL;
    goto LABEL_87;
  }
  v19 = a1[30];
  if ( *(_QWORD *)(v19 + 64) )
  {
    v20 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) == 1 )
      v20 = 64LL;
    v21 = (void *)ExAllocatePool2(v20, *(unsigned __int16 *)(v19 + 56) + 2LL, 1130525525LL);
    v23 = v21;
    if ( v21 )
    {
      memmove(v21, *(const void **)(v19 + 64), *(unsigned __int16 *)(v19 + 56));
      *(_QWORD *)(a2 + 56) = v23;
      StringDescriptor = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)StringDescriptor;
      LOBYTE(v24) = 4;
      WPP_RECORDER_SF_q(a1[49], v24, 2, 44, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      goto LABEL_23;
    }
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v22) = 2;
      WPP_RECORDER_SF_(a1[49], v22, 8, 45, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  v25 = *(_QWORD *)(v19 + 16);
  if ( v25 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(a1[49], v7, 2, 46, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      v25 = *(_QWORD *)(v19 + 16);
    }
    v26 = *(_BYTE *)(v25 + 7);
    if ( v26 )
      goto LABEL_51;
  }
  v26 = *(_BYTE *)(***(_QWORD ***)(v19 + 8) + 8LL);
  if ( v26 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dq(a1[49], v7, (__int64)v8, a4, v45);
    goto LABEL_51;
  }
  if ( !WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    v26 = *(_BYTE *)(v4 + 111);
    if ( !v26 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_q(a1[49], v7, 2, 51, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      }
      StringDescriptor = *(_DWORD *)(a2 + 48);
      v8 = 0LL;
      goto LABEL_87;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_q(a1[49], v7, 2, 50, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      v26 = *(_BYTE *)(v4 + 111);
    }
LABEL_51:
    v35 = *(_WORD *)(v50 + 18);
    if ( !v35 )
      v35 = 1033;
    P = 0LL;
    v37 = (_BYTE *)ExAllocatePool2(64LL, 4LL, 1130525525LL);
    if ( v37 )
    {
      while ( 1 )
      {
        StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v26, v35, (__int64)v37, 4u);
        if ( StringDescriptor >= 0 )
          break;
        if ( v35 == 1033 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dqd(a1[49], v36, v38, v39, v47);
          v9 = 0LL;
          goto LABEL_62;
        }
        v35 = 1033;
      }
      if ( *v37 <= 4u )
      {
        StringDescriptor = -1073741668;
        goto LABEL_74;
      }
      v40 = ExAllocatePool2(64LL, (unsigned __int8)*v37, 1130525525LL);
      P = (unsigned __int8 *)v40;
      if ( v40 )
      {
        StringDescriptor = GetStringDescriptor((_QWORD *)a1[29], v26, v35, v40, (unsigned __int8)*v37);
        if ( StringDescriptor >= 0 )
        {
          v9 = P;
          if ( *v37 == *P )
          {
LABEL_62:
            if ( StringDescriptor >= 0 )
              goto LABEL_75;
          }
          else
          {
            StringDescriptor = -1073741668;
          }
        }
        if ( P )
          ExFreePoolWithTag(P, 0x43627355u);
        goto LABEL_74;
      }
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v36) = 2;
        WPP_RECORDER_SF_(a1[49], v36, 8, 43, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      }
    }
    else
    {
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v36) = 2;
        WPP_RECORDER_SF_(a1[49], v36, 8, 41, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
      }
    }
LABEL_74:
    v9 = 0LL;
LABEL_75:
    if ( v37 )
      ExFreePoolWithTag(v37, 0x43627355u);
    if ( StringDescriptor < 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v36) = 2;
        WPP_RECORDER_SF_q(a1[49], v36, 8, 53, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
      }
      v8 = 0LL;
    }
    else
    {
      v41 = 256LL;
      v42 = ((unsigned __int64)*v9 - 2) >> 1;
      if ( LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) == 1 )
        v41 = 64LL;
      v43 = (void *)ExAllocatePool2(v41, (unsigned int)(2 * v42) + 2LL, 1130525525LL);
      v49 = v43;
      if ( !v43 )
      {
        StringDescriptor = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v44) = 2;
          WPP_RECORDER_SF_(a1[49], v44, 8, 52, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
        }
        goto LABEL_25;
      }
      memmove(v43, v9 + 2, (unsigned int)(2 * v42));
      v8 = v49;
      *((_WORD *)v49 + (unsigned int)v42) = 0;
      *(_QWORD *)(a2 + 56) = v49;
    }
LABEL_87:
    if ( StringDescriptor < 0 )
    {
      if ( v8 )
        ExFreePoolWithTag(v8, 0x43627355u);
LABEL_25:
      if ( v9 )
        ExFreePoolWithTag(v9, 0x43627355u);
      return (unsigned int)StringDescriptor;
    }
LABEL_23:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qs(
        a1[49],
        4u,
        2u,
        0x37u,
        (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
        a1[28],
        *(const char **)(a2 + 56));
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(a1[49], v7, 2, 48, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids, a1[28]);
  }
  DeferredRoutine = WPP_MAIN_CB.Dpc.DeferredRoutine;
  for ( i = 0;
        *(_WORD *)DeferredRoutine;
        DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))((char *)DeferredRoutine + 2) )
  {
    ++i;
  }
  v29 = (unsigned int)(2 * i);
  v30 = v29;
  v31 = 256LL;
  if ( LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) == 1 )
    v31 = 64LL;
  v32 = (void *)ExAllocatePool2(v31, v29 + 2, 1130525525LL);
  v34 = v32;
  if ( v32 )
  {
    memmove(v32, WPP_MAIN_CB.Dpc.DeferredRoutine, v30);
    *(_QWORD *)(a2 + 56) = v34;
    StringDescriptor = 0;
    goto LABEL_23;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return 3221225626LL;
  LOBYTE(v33) = 2;
  WPP_RECORDER_SF_(a1[49], v33, 8, 49, (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids);
  return 3221225626LL;
}
