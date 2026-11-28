/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x18001DABC
 * Callers:
 *     ??_GEnabledStateManager@details@wil@@QEAAPEAXI@Z @ 0x180034390 (--_GEnabledStateManager@details@wil@@QEAAPEAXI@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CAXPEAX@Z @ 0x180046220 (-_lambda_invoker_cdecl_@_lambda_aa194dc0bf891154933407eb98fb868a_@@CAXPEAX@Z.c)
 *     _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_ @ 0x18004B7E0 (_lambda_0374aa0a5d1201b2358c6bce99369c58_--_lambda_invoker_cdecl_.c)
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__ @ 0x180243650 (wil--details--_dynamic_atexit_destructor_for__g_enabledStateManager__.c)
 * Callees:
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(wil::details::EnabledStateManager *this)
{
  int *v1; // rdi
  int *v3; // rbx
  __int64 v4; // r9
  unsigned int v5; // r12d
  unsigned __int32 v6; // edx
  unsigned int v7; // ecx
  void (__fastcall *v8)(_QWORD, __int64, unsigned __int64, _QWORD); // r11
  __int64 *v9; // r15
  void (__fastcall *v10)(_QWORD, __int64, _QWORD, _QWORD); // r10
  unsigned int v11; // r14d
  int v12; // eax
  int v13; // ecx
  int v14; // edx
  int v15; // eax
  __int64 v16; // [rsp+38h] [rbp-29h]
  _DWORD v17[16]; // [rsp+48h] [rbp-19h] BYREF

  v1 = (int *)*((_QWORD *)this + 7);
  v3 = (int *)*((_QWORD *)this + 6);
  if ( (unsigned __int64)((char *)v1 - (char *)v3) >= 0x10 )
  {
    if ( v3 != v1 )
    {
      while ( 1 )
      {
        v4 = *((_QWORD *)v3 + 1);
        v5 = *v3;
        _m_prefetchw((const void *)v4);
        v6 = _InterlockedAnd((volatile signed __int32 *)v4, 0xFFC0401E);
        v7 = (v6 >> 1) & 0xF;
        if ( v7 )
        {
          _m_prefetchw((const void *)(v4 + 4));
          v7 &= ~_InterlockedOr((volatile signed __int32 *)(v4 + 4), v7);
        }
        v8 = (void (__fastcall *)(_QWORD, __int64, unsigned __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
        v9 = (__int64 *)v17;
        v10 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage;
        v17[0] = 2;
        v17[1] = v7 & 1;
        v17[2] = 6;
        v17[3] = (v7 >> 1) & 1;
        v11 = 0;
        v17[4] = 3;
        v17[5] = (v7 >> 2) & 1;
        v12 = (v6 >> 5) & 0x1FF;
        v17[7] = v7 >> 3;
        v17[6] = 7;
        v17[8] = 0;
        if ( (v6 & 0x4000) != 0 )
          v12 = 0;
        v17[10] = 4;
        v17[9] = v12;
        v17[12] = 1;
        v17[14] = 5;
        v13 = (v6 >> 15) & 0x7F;
        v17[11] = (v6 & 0x4000) != 0 ? (v6 >> 5) & 0x1FF : 0;
        v14 = v6 & 0x400000;
        v15 = v13;
        if ( v14 )
          v15 = 0;
        v17[13] = v15;
        v17[15] = v14 != 0 ? v13 : 0;
        do
        {
          v16 = *v9;
          if ( !HIDWORD(*v9) )
            goto LABEL_16;
          if ( v8 )
          {
            v8(v5, (unsigned int)v16, HIDWORD(*v9), 0LL);
          }
          else
          {
            if ( !v10 )
              goto LABEL_16;
            v10(v5, (unsigned int)v16, HIDWORD(v16), 0LL);
          }
          v10 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage;
          v8 = (void (__fastcall *)(_QWORD, __int64, unsigned __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
LABEL_16:
          ++v11;
          ++v9;
        }
        while ( v11 < 8 );
        v3 += 4;
        if ( v3 == v1 )
          goto LABEL_20;
      }
    }
    v8 = (void (__fastcall *)(_QWORD, __int64, unsigned __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    v10 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage;
LABEL_20:
    *((_QWORD *)this + 7) = *((_QWORD *)this + 6);
    if ( v8 )
    {
      v8(0LL, 254LL, 0LL, 0LL);
    }
    else if ( v10 )
    {
      v10(0LL, 254LL, 0LL, 0LL);
    }
  }
}
