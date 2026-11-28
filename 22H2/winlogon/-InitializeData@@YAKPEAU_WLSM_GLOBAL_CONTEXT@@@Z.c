/*
 * XREFs of ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023D74
 * Callers:
 *     WinMain @ 0x14000FC80 (WinMain.c)
 * Callees:
 *     ?Initialize@CTraceCollector@@UEAAKXZ @ 0x1400228E0 (-Initialize@CTraceCollector@@UEAAKXZ.c)
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140022DDC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ??0CSession@@QEAA@XZ @ 0x1400241B4 (--0CSession@@QEAA@XZ.c)
 *     ??0CTraceCollector@@QEAA@XZ @ 0x1400245D4 (--0CTraceCollector@@QEAA@XZ.c)
 *     ??0CMachine@@QEAA@XZ @ 0x140024654 (--0CMachine@@QEAA@XZ.c)
 *     ??0CGlobalStore@@QEAA@XZ @ 0x140024688 (--0CGlobalStore@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x140038674 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x140047660 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x14006A89C (WPP_SF_.c)
 *     WPP_SF_D @ 0x14006A8C8 (WPP_SF_D.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x140085E60 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall InitializeData(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  CGlobalStore *v2; // rax
  CGlobalStore *v3; // rcx
  unsigned int v4; // ebx
  CMachine *v5; // rax
  CMachine *v6; // rcx
  CSession *v7; // rax
  CTraceCollector *v8; // rax
  CMachine *v9; // rcx
  __int64 v10; // rdx
  CMachine *v11; // rcx
  __int64 v12; // rdx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // rcx
  CTraceCollector *v16; // rcx

  v2 = (CGlobalStore *)operator new(0x158uLL);
  if ( v2 )
    v3 = CGlobalStore::CGlobalStore(v2);
  else
    v3 = 0LL;
  *(_QWORD *)a1 = v3;
  if ( !v3 )
  {
    v4 = 14;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_53;
    }
    v12 = 11LL;
    goto LABEL_28;
  }
  v4 = (*(__int64 (__fastcall **)(CGlobalStore *))(*(_QWORD *)v3 + 8LL))(v3);
  if ( !v4 )
  {
    v5 = (CMachine *)operator new(0x68uLL);
    if ( v5 )
      v6 = CMachine::CMachine(v5);
    else
      v6 = 0LL;
    *((_QWORD *)a1 + 1) = v6;
    if ( v6 )
    {
      v4 = (*(__int64 (__fastcall **)(CMachine *))(*(_QWORD *)v6 + 8LL))(v6);
      if ( v4 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 14LL;
          goto LABEL_21;
        }
        goto LABEL_53;
      }
      v7 = (CSession *)operator new(0x180uLL);
      if ( v7 )
        v7 = CSession::CSession(v7);
      *((_QWORD *)a1 + 2) = v7;
      if ( v7 )
      {
        v4 = CSession::Initialize(v7, *(struct CGlobalStore **)a1);
        if ( v4 )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 16LL;
            goto LABEL_21;
          }
          goto LABEL_53;
        }
        v8 = (CTraceCollector *)operator new(0x78uLL);
        if ( v8 )
          v8 = CTraceCollector::CTraceCollector(v8);
        *((_QWORD *)a1 + 3) = v8;
        if ( v8 )
        {
          v4 = CTraceCollector::Initialize((RPC_BINDING_HANDLE *)v8);
          if ( v4 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v10 = 18LL;
LABEL_21:
              WPP_SF_D(*((_QWORD *)v9 + 2), v10, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v4);
              goto LABEL_53;
            }
          }
          goto LABEL_53;
        }
        v4 = 14;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v12 = 17LL;
      }
      else
      {
        v4 = 14;
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_53;
        }
        v12 = 15LL;
      }
    }
    else
    {
      v4 = 14;
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_53;
      }
      v12 = 13LL;
    }
LABEL_28:
    WPP_SF_(*((_QWORD *)v11 + 2), v12, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
    goto LABEL_53;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 12LL;
    goto LABEL_21;
  }
LABEL_53:
  if ( v4 )
  {
    v14 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 1);
    if ( v14 )
    {
      (**v14)(v14, 1LL);
      *((_QWORD *)a1 + 1) = 0LL;
    }
    v15 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 2);
    if ( v15 )
    {
      (**v15)(v15, 1LL);
      *((_QWORD *)a1 + 2) = 0LL;
    }
    v16 = (CTraceCollector *)*((_QWORD *)a1 + 3);
    if ( v16 )
    {
      CTraceCollector::`scalar deleting destructor'(v16, 1u);
      *((_QWORD *)a1 + 3) = 0LL;
    }
    if ( *(_QWORD *)a1 )
    {
      (***(void (__fastcall ****)(_QWORD, __int64))a1)(*(_QWORD *)a1, 1LL);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return v4;
}
