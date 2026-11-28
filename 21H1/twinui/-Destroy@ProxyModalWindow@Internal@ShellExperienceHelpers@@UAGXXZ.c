/*
 * XREFs of ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UAGXXZ @ 0x102CC6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UAGXXZ @ 0x102CC6F0
 * Reason: Hex-Rays returned no pseudocode for 0x102CC6F0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102CC6F0: mov     edi, edi
 * 00000000102CC6F2: push    ebp; void *
 * 00000000102CC6F3: mov     ebp, esp
 * 00000000102CC6F5: mov     eax, [ebp+this]
 * 00000000102CC6F8: push    0
 * 00000000102CC6FA: push    0; wParam
 * 00000000102CC6FC: push    dword ptr [eax+30h]; Msg
 * 00000000102CC6FF: push    dword ptr [eax-4]; hWnd
 * 00000000102CC702: call    ds:__imp__PostMessageW@16; PostMessageW(x,x,x,x)
 * 00000000102CC708: test    eax, eax
 * 00000000102CC70A: jnz     short loc_102CC71C
 * 00000000102CC70C: mov     ecx, [ebp+4]
 * 00000000102CC70F: push    offset aShellTwinuiExp_13; "Shell\\twinui\\ExperienceManagers\\inc"...
 * 00000000102CC714: push    74h ; 't'
 * 00000000102CC716: pop     edx
 * 00000000102CC717: call    ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z; wil::details::in1diag3::_Log_GetLastError(void *,uint,char const *)
 * 00000000102CC71C: pop     ebp
 * 00000000102CC71D: retn    4
 */
