/*
 * XREFs of ?InitializePrivilegedOperations@HostedApplicationExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AE60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@@Z @ 0x1011AEFF (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Mi.c)
 */

/*
 * Hex-Rays decompilation failed for ?InitializePrivilegedOperations@HostedApplicationExperienceManager@@UAGJABU_GUID@@PAUIUnknown@@@Z @ 0x1011AE60
 * Reason: Hex-Rays returned no pseudocode for 0x1011AE60
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001011AE60: mov     edi, edi
 * 000000001011AE62: push    ebp; char *
 * 000000001011AE63: mov     ebp, esp
 * 000000001011AE65: mov     eax, [ebp+this]
 * 000000001011AE68: mov     edx, [ebp+arg_8]
 * 000000001011AE6B: add     eax, 4Ch ; 'L'
 * 000000001011AE6E: mov     ecx, [ebp+arg_4]
 * 000000001011AE71: push    esi; unsigned int
 * 000000001011AE72: push    eax
 * 000000001011AE73: call    ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@$$V@@YGJABU_GUID@@PAUIUnknown@@AAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@@Z; InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,>(_GUID const &,IUnknown *,Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> &)
 * 000000001011AE78: mov     esi, eax
 * 000000001011AE7A: test    esi, esi
 * 000000001011AE7C: js      loc_10197E6B
 * 000000001011AE82: xor     eax, eax
 * 000000001011AE84: pop     esi
 * 000000001011AE85: pop     ebp
 * 000000001011AE86: retn    0Ch
 * 0000000010197E6B: mov     ecx, [ebp+4]
 * 0000000010197E6E: mov     edx, 577h
 * 0000000010197E73: push    esi; void *
 * 0000000010197E74: push    offset aShellTwinuiApp_2; "shell\\twinui\\applicationhost\\hosteda"...
 * 0000000010197E79: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010197E7E: mov     eax, esi
 * 0000000010197E80: jmp     loc_1011AE84
 */
