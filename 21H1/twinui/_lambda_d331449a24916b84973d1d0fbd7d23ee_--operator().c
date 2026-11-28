/*
 * XREFs of _lambda_d331449a24916b84973d1d0fbd7d23ee_::operator() @ 0x1013C2F5
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___::_ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___ @ 0x1013C231 (wil--details--ScopeExitFn__lambda_d331449a24916b84973d1d0fbd7d23ee___--_ScopeExitFn__lambda_d331.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1025FDC5 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDism.c)
 */

/*
 * Hex-Rays decompilation failed for _lambda_d331449a24916b84973d1d0fbd7d23ee_::operator() @ 0x1013C2F5
 * Reason: Hex-Rays returned no pseudocode for 0x1013C2F5
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001013C2F5: mov     edi, edi
 * 000000001013C2F7: push    ebp; char *
 * 000000001013C2F8: mov     ebp, esp
 * 000000001013C2FA: mov     edx, [ecx]
 * 000000001013C2FC: push    ebx; unsigned int
 * 000000001013C2FD: mov     ebx, [edx+0C8h]
 * 000000001013C303: test    bl, 10h
 * 000000001013C306: jz      short loc_1013C346
 * 000000001013C308: cmp     dword ptr [edx+34h], 0
 * 000000001013C30C: jz      short loc_1013C346
 * 000000001013C30E: cmp     byte ptr [ecx+4], 0
 * 000000001013C312: jz      short loc_1013C346
 * 000000001013C314: push    dword ptr [edx+34h]
 * 000000001013C317: mov     ecx, edx
 * 000000001013C319: lea     eax, [edx+4]
 * 000000001013C31C: neg     ecx
 * 000000001013C31E: sbb     ecx, ecx
 * 000000001013C320: and     ecx, eax
 * 000000001013C322: push    ecx
 * 000000001013C323: push    ebx
 * 000000001013C324: lea     ecx, [edx+0CCh]
 * 000000001013C32A: call    ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QAEJW4LIGHT_DISMISS_FLAGS@@PAUILightDismissNotification@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z; SingleViewLightDismissHelper::RegisterWithLightDismiss(LIGHT_DISMISS_FLAGS,ILightDismissNotification *,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)
 * 000000001013C32F: test    eax, eax
 * 000000001013C331: jns     short loc_1013C346
 * 000000001013C333: mov     ecx, [ebp+4]
 * 000000001013C336: mov     edx, 3EEh
 * 000000001013C33B: push    eax; void *
 * 000000001013C33C: push    offset aShellTwinuiExp_12; "shell\\twinui\\experiencemanagers\\lib"...
 * 000000001013C341: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 000000001013C346: pop     ebx
 * 000000001013C347: pop     ebp
 * 000000001013C348: retn
 */
