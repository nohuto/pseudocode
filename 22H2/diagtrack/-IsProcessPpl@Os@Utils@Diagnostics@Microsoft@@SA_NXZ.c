/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180059CE8
 * Callers:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x18009F9FC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18009F9FC.c)
 *     UtcStartupHook @ 0x18012E0F0 (UtcStartupHook.c)
 *     _lambda_107284fc3e939fda2ae8f174224edbf1_::operator() @ 0x1801326C0 (_lambda_107284fc3e939fda2ae8f174224edbf1_--operator().c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18013665C (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18013665C.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180139F28 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18013FD04 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180142904 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801753C8 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C760 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019C7F8 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     _lambda_5cc071d43515d393ba63dcd27ac225d4_::operator() @ 0x1801C08A8 (_lambda_5cc071d43515d393ba63dcd27ac225d4_--operator().c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180272870 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180272870.c)
 * Callees:
 *     <none>
 */

bool Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void)
{
  HANDLE CurrentProcess; // rax

  CurrentProcess = GetCurrentProcess();
  return Microsoft::Diagnostics::Utils::Os::IsProcessPpl(CurrentProcess);
}
