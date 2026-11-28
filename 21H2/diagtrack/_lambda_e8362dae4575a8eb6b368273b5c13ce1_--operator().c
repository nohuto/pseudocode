/*
 * XREFs of _lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator() @ 0x180180068
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e8362dae4575a8eb6b368273b5c13ce1__void_unsigned_long_::_Do_call @ 0x180182620 (std--_Func_impl_no_alloc__lambda_e8362dae4575a8eb6b368273b5c13ce1__void_unsigned_long_--_Do_call.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EAA4 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@V?$function@$$A6AXXZ@6@KK@Z @ 0x1800F235C (-DelayedLambdaExecution@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_ptr@UDeferredFunctonTpCont.c)
 *     TelIsRestrictivePolicySet @ 0x1800FE970 (TelIsRestrictivePolicySet.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     std::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_bf085e118ae6ed36193dc503a8e51d31__void_ @ 0x18017E034 (std--function_void___cdecl(void)_--function_void___cdecl(void)___lambda_bf085e118ae6ed36193dc503.c)
 *     ??1?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017FBF0 (--1-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 *     ??4?$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U?$default_delete@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18017FE78 (--4-$unique_ptr@UDeferredFunctonTpContext@Os@Utils@Diagnostics@Microsoft@@U-$default_delete@UDef.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e8362dae4575a8eb6b368273b5c13ce1_::operator()(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  PVOID v6; // [rsp+20h] [rbp-49h] BYREF
  __int64 v7; // [rsp+28h] [rbp-41h] BYREF
  _BYTE v8[32]; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v9; // [rsp+50h] [rbp-19h]
  _BYTE v10[64]; // [rsp+58h] [rbp-11h] BYREF
  char *v11[4]; // [rsp+98h] [rbp+2Fh] BYREF

  if ( a2 != -1
    && (((_WORD)dword_180394E7E - 2) & 0xFFFD) != 0
    && !(unsigned int)TelIsRestrictivePolicySet((__int64)L"ConfigureTelemetryOptInChangeNotification") )
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(*a1, (__int64)v11, a2);
    if ( v11[2] )
    {
      v7 = *a1;
      std::wstring::wstring((__int64)v8, (__int64)v11);
      v9 = a2;
      v4 = std::function_void___cdecl_void__::function_void___cdecl_void____lambda_bf085e118ae6ed36193dc503a8e51d31__void_(
             (__int64)v10,
             (__int64)&v7);
      v5 = (__int64 *)Microsoft::Diagnostics::Utils::Os::DelayedLambdaExecution(&v6, v4, 0xEA60u, 0x32u);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::operator=(
        (__int64 *)(*a1 + 384),
        v5);
      std::unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>::~unique_ptr<Microsoft::Diagnostics::Utils::Os::DeferredFunctonTpContext>(&v6);
    }
    std::wstring::_Tidy_deallocate(v11);
  }
}
