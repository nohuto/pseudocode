/*
 * XREFs of ?InitializePrivilegedOperations@GamingOverlayExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z @ 0x1011AF9C (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microso.c)
 */

/*
 * Hex-Rays decompilation failed for ?InitializePrivilegedOperations@GamingOverlayExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AE90
 * Reason: Hex-Rays returned no pseudocode for 0x1011AE90
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001011AE90: mov     edi, edi
 * 000000001011AE92: push    ebp; char *
 * 000000001011AE93: mov     ebp, esp
 * 000000001011AE95: mov     eax, [ebp+this]
 * 000000001011AE98: mov     edx, [ebp+arg_8]
 * 000000001011AE9B: add     eax, 28h ; '('
 * 000000001011AE9E: mov     ecx, [ebp+arg_4]
 * 000000001011AEA1: push    esi; unsigned int
 * 000000001011AEA2: push    eax
 * 000000001011AEA3: call    ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z; InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>,>(_GUID const &,IUnknown *,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> &)
 * 000000001011AEA8: mov     esi, eax
 * 000000001011AEAA: test    esi, esi
 * 000000001011AEAC: js      loc_10197E85
 * 000000001011AEB2: mov     eax, esi
 * 000000001011AEB4: pop     esi
 * 000000001011AEB5: pop     ebp
 * 000000001011AEB6: retn    0Ch
 * 0000000010197E85: mov     ecx, [ebp+4]
 * 0000000010197E88: mov     edx, 0B78h
 * 0000000010197E8D: push    esi; void *
 * 0000000010197E8E: push    offset aShellTwinuiGam; "shell\\twinui\\gamingoverlayexperiencem"...
 * 0000000010197E93: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010197E98: jmp     loc_1011AEB2
 */
