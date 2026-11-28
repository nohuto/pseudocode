/*
 * XREFs of ?_EnqueueWnfNotificationForWcmInterfaceChange@CWcmListener@@IEAAXKW4WCM_STATE_TYPE@@AEBU_GUID@@PEBXK@Z @ 0x1801E2D28
 * Callers:
 *     ?s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801E2C30 (-s_WcmInterfaceChangeCallback@CWcmListener@@KAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801C3104 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 *     WPP_SF__guid_ @ 0x1801E07B0 (WPP_SF__guid_.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18022A7AB (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CWcmListener::_EnqueueWnfNotificationForWcmInterfaceChange(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _OWORD *a4,
        const void *a5,
        unsigned int cb)
{
  void *v7; // rax
  void *v8; // r13
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // r14
  __int64 v11; // rbx
  char *v12; // rax
  signed int LastError; // eax
  unsigned int v14; // r9d
  int v15; // eax
  _QWORD *Src; // [rsp+50h] [rbp-88h]
  __m256i v20; // [rsp+78h] [rbp-60h]
  __int64 v21; // [rsp+98h] [rbp-40h]

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Du, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  v7 = CoTaskMemAlloc(cb);
  v8 = v7;
  if ( v7 )
  {
    memcpy_0(v7, a5, cb);
    v20.m256i_i64[0] = __PAIR64__(a3, a2);
    *(_OWORD *)&v20.m256i_u64[1] = *a4;
    v20.m256i_i64[3] = 0LL;
    LODWORD(v21) = cb;
    v10 = (_RTL_CRITICAL_SECTION *)(a1 + 80);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 80));
    try
    {
      v11 = *(_QWORD *)(a1 + 120);
      if ( *(_QWORD *)(a1 + 128) == 0x492492492492492LL )
        std::_Xlength_error("list<T> too long");
      Src = *(_QWORD **)(v11 + 8);
      v12 = (char *)operator new(0x38uLL);
      *(__m256i *)(v12 + 16) = v20;
      *((_QWORD *)v12 + 6) = v21;
      *(_QWORD *)v12 = v11;
      *((_QWORD *)v12 + 1) = Src;
      ++*(_QWORD *)(a1 + 128);
      *(_QWORD *)(v11 + 8) = v12;
      *Src = v12;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 40LL) = v8;
      if ( !*(_BYTE *)(a1 + 136) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
        if ( (unsigned int)SHQueueUserWorkItem(
                             CWcmListener::s_WnfNotificationDeliveryThread,
                             a1,
                             0LL,
                             0LL,
                             0LL,
                             0LL,
                             16) )
        {
          *(_BYTE *)(a1 + 136) = 1;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
          LastError = GetLastError();
          v14 = (unsigned __int16)LastError | 0x80070000;
          if ( LastError <= 0 )
            v14 = LastError;
          v9 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) == 0 )
            goto LABEL_33;
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v14);
        }
      }
      v9 = WPP_GLOBAL_Control;
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException((wil *)v9);
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x50u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v15);
      v10 = (_RTL_CRITICAL_SECTION *)(a1 + 80);
      v9 = WPP_GLOBAL_Control;
    }
LABEL_33:
    if ( !v10 )
      goto LABEL_23;
    LeaveCriticalSection(v10);
    goto LABEL_22;
  }
  v9 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF__guid_(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x4Eu,
      &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
      (__int64)a4);
LABEL_22:
    v9 = WPP_GLOBAL_Control;
  }
LABEL_23:
  if ( (_UNKNOWN *)v9 != &WPP_GLOBAL_Control && (*(_BYTE *)(v9 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v9 + 16), 0x51u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
}
