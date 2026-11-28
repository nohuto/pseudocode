/*
 * XREFs of ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0
 * Callers:
 *     _lambda_28bd126fd2317d4744973849cbb7b98c_::operator() @ 0x1009F4F6 (_lambda_28bd126fd2317d4744973849cbb7b98c_--operator().c)
 *     _lambda_1cef8819d2a6995a0f8ba54c734a0806_::operator() @ 0x100A2A74 (_lambda_1cef8819d2a6995a0f8ba54c734a0806_--operator().c)
 *     _lambda_8771763cfafc12418162aefa8b9b10b5_::operator() @ 0x100A2FA4 (_lambda_8771763cfafc12418162aefa8b9b10b5_--operator().c)
 *     _lambda_2b96c3feee15ad7b94aacbc1e2b58471_::operator() @ 0x100A3025 (_lambda_2b96c3feee15ad7b94aacbc1e2b58471_--operator().c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V?$ComPtr@UIRudeWindowManagerEvents@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100D4D09 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIRudeWindowManagerEvents@@V-$ComPtr@UIRudeW.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@AAEXXZ @ 0x100E3A54 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V-$ComPtr@U.c)
 *     ?SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ @ 0x100F69D0 (-SubscribeToServices@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z @ 0x100F9A43 (-_MakeCalloutsToListeners@CBandWorkArea@@IAEXPBUtagRECT@@PAVCGITRegistrationList@@@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ @ 0x10102680 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?SubscribeToServices@CImmersiveMonitor@@EAGJXZ @ 0x101027A0 (-SubscribeToServices@CImmersiveMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 *     _lambda_2e81d130295aa48b8d2599a5896fde56_::operator() @ 0x1011BA34 (_lambda_2e81d130295aa48b8d2599a5896fde56_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetAt@CGITCallbackArray@@EAGJIABU_GUID@@PAPAX@Z @ 0x100A31F0
 * Reason: Hex-Rays returned no pseudocode for 0x100A31F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A31F0: mov     edi, edi
 * 00000000100A31F2: push    ebp; char *
 * 00000000100A31F3: mov     ebp, esp
 * 00000000100A31F5: mov     edx, [ebp+arg_C]
 * 00000000100A31F8: mov     eax, [ebp+this]
 * 00000000100A31FB: mov     ecx, [ebp+arg_4]
 * 00000000100A31FE: mov     dword ptr [edx], 0
 * 00000000100A3204: cmp     ecx, [eax+10h]
 * 00000000100A3207: jnb     short loc_100A3260
 * 00000000100A3209: mov     eax, [eax+0Ch]
 * 00000000100A320C: push    esi; unsigned int
 * 00000000100A320D: push    edx
 * 00000000100A320E: push    [ebp+arg_8]
 * 00000000100A3211: mov     ecx, [eax+ecx*4]
 * 00000000100A3214: mov     eax, [ecx]
 * 00000000100A3216: mov     esi, [eax+0Ch]
 * 00000000100A3219: cmp     esi, offset ?GetInterface@CGITCookieObject@@UAGJABU_GUID@@PAPAX@Z; CGITCookieObject::GetInterface(_GUID const &,void * *)
 * 00000000100A321F: jnz     loc_10180E17
 * 00000000100A3225: mov     eax, [ecx+20h]
 * 00000000100A3228: push    dword ptr [ecx+1Ch]
 * 00000000100A322B: push    eax
 * 00000000100A322C: mov     esi, [eax]
 * 00000000100A322E: mov     esi, [esi+14h]
 * 00000000100A3231: mov     ecx, esi; this
 * 00000000100A3233: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000100A3239: call    esi
 * 00000000100A323B: mov     esi, eax
 * 00000000100A323D: test    esi, esi
 * 00000000100A323F: js      short loc_100A3246
 * 00000000100A3241: pop     esi
 * 00000000100A3242: pop     ebp
 * 00000000100A3243: retn    10h
 * 00000000100A3246: mov     ecx, [ebp+4]
 * 00000000100A3249: mov     edx, 35h ; '5'
 * 00000000100A324E: push    esi; void *
 * 00000000100A324F: push    offset aShellLibGitreg; "shell\\lib\\gitreglist.cpp"
 * 00000000100A3254: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000100A3259: mov     eax, esi
 * 00000000100A325B: pop     esi
 * 00000000100A325C: pop     ebp
 * 00000000100A325D: retn    10h
 * 00000000100A3260: mov     eax, 80070057h
 * 00000000100A3265: jmp     short loc_100A3242
 * 0000000010180E17: push    ecx
 * 0000000010180E18: mov     ecx, esi; this
 * 0000000010180E1A: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010180E20: call    esi
 * 0000000010180E22: mov     esi, eax
 * 0000000010180E24: jmp     loc_100A3259
 */
