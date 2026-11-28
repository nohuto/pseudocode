/*
 * XREFs of ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x101B4230
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6GXXZ@wistd@@QBEXXZ @ 0x101244EB (--R-$function@$$A6GXXZ@wistd@@QBEXXZ.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?wait_callback@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PAUevent_watcher_state@details@wil@@P6GXPAU123@@Z$1?delete_event_watcher_state@23@YGX0@ZU?$integral_constant@I$01@wistd@@PAU123@PAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_WAIT@@J@Z @ 0x101B4230
 * Reason: Hex-Rays returned no pseudocode for 0x101B4230
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000101B4230: mov     edi, edi
 * 00000000101B4232: push    ebp; unsigned int
 * 00000000101B4233: mov     ebp, esp
 * 00000000101B4235: push    esi; void *
 * 00000000101B4236: mov     esi, [ebp+arg_4]
 * 00000000101B4239: push    dword ptr [esi+48h]; hEvent
 * 00000000101B423C: call    ds:__imp__ResetEvent@4; ResetEvent(x)
 * 00000000101B4242: test    eax, eax
 * 00000000101B4244: jnz     short loc_101B4254
 * 00000000101B4246: push    ecx; this
 * 00000000101B4247: mov     ecx, [ebp+4]
 * 00000000101B424A: mov     edx, 921h
 * 00000000101B424F: call    ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_FailFast_GetLastError(void *,uint,char const *)
 * 00000000101B4254: mov     ecx, esi
 * 00000000101B4256: call    ??R?$function@$$A6GXXZ@wistd@@QBEXXZ; wistd::function<void (void)>::operator()(void)
 * 00000000101B425B: push    0; pftTimeout
 * 00000000101B425D: push    dword ptr [esi+48h]; h
 * 00000000101B4260: push    [ebp+pwa]; pwa
 * 00000000101B4263: call    ds:__imp__SetThreadpoolWait@12; SetThreadpoolWait(x,x,x)
 * 00000000101B4269: pop     esi
 * 00000000101B426A: pop     ebp
 * 00000000101B426B: retn    10h
 */
