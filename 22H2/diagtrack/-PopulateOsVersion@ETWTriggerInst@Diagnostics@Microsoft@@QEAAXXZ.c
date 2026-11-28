/*
 * XREFs of ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002C390
 * Callers:
 *     ?RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBVUtcJsonEtwReader@@@Z @ 0x1800F7350 (-RecordOtherEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@K_N@Z @ 0x1801B9BBC (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802B24C0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerInst::PopulateOsVersion(Microsoft::Diagnostics::ETWTriggerInst *this)
{
  char **v1; // rdi
  __int64 v2; // rbx
  _BYTE *v3; // rcx
  const struct std::nothrow_t *v4; // rdx
  _BYTE *v5; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v6; // [rsp+40h] [rbp-18h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180392D50 + 1, 0LL, 0LL) )
  {
    v1 = (char **)((char *)this + 392);
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE **))(**((_QWORD **)*(&xmmword_180392D50 + 1) + 10) + 8LL))(
           *((_QWORD *)*(&xmmword_180392D50 + 1) + 10),
           &v5);
    if ( v1 != (char **)v2 )
    {
      std::wstring::_Tidy_deallocate(v1);
      *(_OWORD *)v1 = *(_OWORD *)v2;
      *((_OWORD *)v1 + 1) = *(_OWORD *)(v2 + 16);
      *(_QWORD *)(v2 + 16) = 0LL;
      *(_QWORD *)(v2 + 24) = 7LL;
      *(_WORD *)v2 = 0;
    }
    if ( v6 >= 8 )
    {
      v3 = v5;
      v4 = (const struct std::nothrow_t *)(2 * v6 + 2);
      if ( (unsigned __int64)v4 >= 0x1000 )
      {
        v3 = (_BYTE *)*((_QWORD *)v5 - 1);
        v4 = (const struct std::nothrow_t *)(2 * v6 + 41);
        if ( (unsigned __int64)(v5 - v3 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v3, v4);
          __debugbreak();
        }
      }
      operator delete(v3, v4);
    }
  }
}
