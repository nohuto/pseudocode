/*
 * XREFs of ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180006060
 * Callers:
 *     ?StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x180005F50 (-StartPenProcessAsUser@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProces.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006680 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProcessStartInfo@@@Z @ 0x18001B0E4 (-StartPenProcessAsSystem@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEBUCPenProc.c)
 * Callees:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x1800041A0 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ?Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z @ 0x1800042A0 (-Init@CPenProcess@@QEAAHPEBVCPenProcessInfo@@PEAVCPenSession@@@Z.c)
 *     ?GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z @ 0x180004490 (-GetDuplicateToken@CPenProcess@@AEAAHPEAXPEAPEAXH@Z.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180004780 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000C168 (--2@YAPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000C1B4 (--_U@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18000D5E2 (memcpy_0.c)
 *     memset_0 @ 0x18000D5EE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x18001E6C8 (WPP_SF_s.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x18001FB58 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18002C45C (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 */

void __fastcall CServiceModule::StartPenProcessCore(
        CServiceModule *this,
        const struct CPenProcessInfo *a2,
        struct CPenSession *a3,
        void *a4,
        const struct CPenProcessStartInfo *a5)
{
  const struct CPenProcessStartInfo *v6; // rdi
  int v10; // ebp
  unsigned int v11; // ecx
  unsigned int v12; // r9d
  __int64 v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  int v16; // r12d
  int v17; // r8d
  void *v18; // rdx
  char *v19; // rdi
  unsigned int v20; // eax
  unsigned int v21; // esi
  unsigned int v22; // eax
  CPenProcess *v23; // rbx
  unsigned int v24; // eax
  unsigned int v25; // r14d
  void *v26; // rax
  void *v27; // rax
  void *v28; // r15
  void *v29; // [rsp+68h] [rbp+10h] BYREF

  v6 = a5;
  if ( !*((_DWORD *)a2 + 3) && !*((_DWORD *)a5 + 2) && !*((_BYTE *)a3 + 8) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        30LL,
        &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
        "PENSERVICE_CServiceModule::StartPenProcessCore");
    return;
  }
  v10 = 0;
  if ( !*((_DWORD *)a5 + 4) || (v11 = *((_DWORD *)this + 95), v12 = 0, !v11) )
  {
LABEL_4:
    v13 = *(_QWORD *)a2;
    v29 = 0LL;
    if ( !(*(unsigned int (__fastcall **)(const struct CPenProcessInfo *, void *, void **))(v13 + 64))(a2, a4, &v29) )
      goto LABEL_17;
    v14 = operator new(0x470uLL);
    v15 = v14;
    if ( !v14 )
      goto LABEL_17;
    v14[1] = 0LL;
    v14[2] = 0LL;
    v16 = 1;
    v14[3] = 1LL;
    *((_DWORD *)v14 + 270) = 0;
    *((_DWORD *)v14 + 8) = 0;
    memset_0((char *)v14 + 36, 0, 0x414uLL);
    v15[138] = 0LL;
    v15[136] = 0LL;
    v15[137] = 0LL;
    v15[139] = 0LL;
    v15[140] = 0LL;
    *((_DWORD *)v15 + 282) = 1;
    if ( !(unsigned int)CPenProcess::Init((CPenProcess *)v15, a2, a3)
      || !(unsigned int)CPenProcess::GetDuplicateToken((CPenProcess *)v15, v29, (void **)v15 + 138, *(_DWORD *)v6) )
    {
      goto LABEL_47;
    }
    v18 = (void *)v15[138];
    *(_OWORD *)(v15 + 1) = *(_OWORD *)v6;
    v15[3] = *((_QWORD *)v6 + 2);
    if ( (unsigned int)CPenProcess::CreateProcessW((CPenProcess *)v15, v18, v17) )
      *((_DWORD *)v15 + 270) = 1;
    else
      v16 = 0;
    if ( !v16 )
      goto LABEL_47;
    if ( !*((_DWORD *)v6 + 4) )
      goto LABEL_47;
    v19 = (char *)this + 288;
    v20 = *((_DWORD *)this + 95);
    v21 = v20 + 1;
    if ( v20 + 1 < v20 )
      goto LABEL_47;
    v22 = *((_DWORD *)this + 94);
    if ( v22 >= v21 )
      goto LABEL_14;
    if ( v22 >= 0x7FFFFFFF )
    {
      v10 = -2147024882;
      goto LABEL_15;
    }
    v24 = 2 * v22;
    if ( v24 <= v21 )
      v24 = v21;
    v25 = v24;
    if ( *((CServiceModule **)this + 46) == (CServiceModule *)((char *)this + 288) )
    {
      v26 = operator new[](saturated_mul(v24, 8uLL));
      *((_QWORD *)this + 46) = v26;
      if ( !v26 )
      {
        v10 = -2147024882;
        goto LABEL_15;
      }
      memcpy_0(v26, (char *)this + 288, 8LL * *((unsigned int *)this + 94));
    }
    else
    {
      v27 = operator new[](saturated_mul(v24, 8uLL));
      v28 = v27;
      if ( !v27 )
      {
        v10 = -2147024882;
LABEL_15:
        if ( v10 >= 0 )
        {
          *(_QWORD *)(*((_QWORD *)v19 + 10) + 8LL * (unsigned int)(*((_DWORD *)v19 + 23) - 1)) = v15;
          goto LABEL_17;
        }
LABEL_47:
        CPenProcess::Release((CPenProcess *)v15);
LABEL_17:
        if ( v29 != a4 )
          SH<void *,SH_HANDLE>::Reset(&v29);
        return;
      }
      memcpy_0(v27, *((const void **)v19 + 10), 8LL * *((unsigned int *)v19 + 22));
      operator delete[](*((void **)v19 + 10));
      *((_QWORD *)v19 + 10) = v28;
    }
    *((_DWORD *)v19 + 22) = v25;
LABEL_14:
    *((_DWORD *)v19 + 23) = v21;
    goto LABEL_15;
  }
  while ( 1 )
  {
    v23 = *(CPenProcess **)(*((_QWORD *)this + 46) + 8LL * v12);
    if ( v23 )
    {
      if ( *((_DWORD *)v23 + 8) == *((_DWORD *)a3 + 1) && *(const struct CPenProcessInfo **)v23 == a2 )
        break;
    }
    if ( ++v12 >= v11 )
      goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      31LL,
      &WPP_e96113d8a93d3268469038cfc2702634_Traceguids,
      "PENSERVICE_CServiceModule::StartPenProcessCore");
  CPenProcess::EnsureRunning(v23, v6, 1, *((_DWORD *)v6 + 5));
}
