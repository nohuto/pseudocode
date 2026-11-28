/*
 * XREFs of ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBUCachedUsageData@123@@Z @ 0x1800012C0
 * Callers:
 *     _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_ @ 0x180001200 (_lambda_0374aa0a5d1201b2358c6bce99369c58_--_lambda_invoker_cdecl_.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x180018C4C (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C6F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18000D610 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        const struct wil::details::EnabledStateManager::CachedUsageData *a2)
{
  void *v2; // r8
  unsigned __int32 v4; // edx
  unsigned int v5; // ecx
  __int64 v6; // r9
  unsigned __int32 v7; // r8d
  int v8; // ecx
  unsigned __int32 v9; // edx
  unsigned int *v10; // rbx
  __int64 v11; // r8
  void (*v12)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v13; // [rsp+30h] [rbp-9h]
  __int64 v14; // [rsp+30h] [rbp-9h]
  _QWORD v15[8]; // [rsp+40h] [rbp+7h] BYREF
  __int64 v16; // [rsp+80h] [rbp+47h] BYREF

  v2 = (void *)*((_QWORD *)a2 + 1);
  _m_prefetchw(v2);
  v4 = _InterlockedAnd((volatile signed __int32 *)v2, 0xFFC0401E);
  v5 = (v4 >> 1) & 0xF;
  if ( v5 )
  {
    v6 = *((_QWORD *)a2 + 1);
    _m_prefetchw((const void *)(v6 + 4));
    v5 &= ~_InterlockedOr((volatile signed __int32 *)(v6 + 4), v5);
  }
  LODWORD(v13) = 2;
  HIDWORD(v13) = v5 & 1;
  v15[0] = v13;
  LODWORD(v13) = 6;
  HIDWORD(v13) = ((unsigned __int8)v5 >> 1) & 1;
  v15[1] = v13;
  LODWORD(v13) = 3;
  HIDWORD(v13) = (v5 & 4) != 0;
  v15[2] = v13;
  LODWORD(v13) = 7;
  HIDWORD(v14) = v5 >= 8;
  v15[3] = v14;
  LODWORD(v14) = 0;
  if ( (v4 & 0x4000) != 0 )
  {
    HIDWORD(v14) = 0;
    v7 = v4 >> 5;
  }
  else
  {
    v7 = v4 >> 5;
    HIDWORD(v14) = (v4 >> 5) & 0x1FF;
  }
  v15[4] = v14;
  LODWORD(v14) = 4;
  if ( (v4 & 0x4000) != 0 )
    HIDWORD(v14) = v7 & 0x1FF;
  else
    HIDWORD(v14) = 0;
  v15[5] = v14;
  LODWORD(v14) = 1;
  v8 = v4 & 0x400000;
  if ( (v4 & 0x400000) != 0 )
  {
    HIDWORD(v14) = 0;
    v9 = v4 >> 15;
  }
  else
  {
    v9 = v4 >> 15;
    HIDWORD(v14) = v9 & 0x7F;
  }
  v15[6] = v14;
  LODWORD(v14) = 5;
  if ( v8 )
    HIDWORD(v14) = v9 & 0x7F;
  else
    HIDWORD(v14) = 0;
  v10 = (unsigned int *)v15;
  v15[7] = v14;
  do
  {
    v11 = v10[1];
    if ( (_DWORD)v11 )
    {
      v12 = g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage || (v12 = g_wil_details_apiRecordFeatureUsage) != 0LL )
        ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))v12)(*(unsigned int *)a2, *v10, v11, 0LL);
    }
    v10 += 2;
  }
  while ( v10 != (unsigned int *)&v16 );
}
