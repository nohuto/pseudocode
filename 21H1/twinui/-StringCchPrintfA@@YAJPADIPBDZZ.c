/*
 * XREFs of ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x10287BAE
 * Callers:
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IAE_NPBGABU_GUID@@PADI2H@Z @ 0x10289C42 (-_GeneratePageContextStrings@OpenWithTelemetry@@IAE_NPBGABU_GUID@@PADI2H@Z.c)
 *     ?DebugStringPopupHwnd@@YGPBDAAV?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x10368853 (-DebugStringPopupHwnd@@YGPBDAAV-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@@.c)
 *     ?GuidRepA@@YGPADABU_GUID@@@Z @ 0x10369057 (-GuidRepA@@YGPADABU_GUID@@@Z.c)
 *     ?RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z @ 0x10379653 (-RsiRepA@@YGPADABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     StringVPrintfWorkerA @ 0x10287BF0 (StringVPrintfWorkerA.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchPrintfA@@YAJPADIPBDZZ @ 0x10287BAE
 * Reason: Hex-Rays returned no pseudocode for 0x10287BAE
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010287BAE: mov     edi, edi
 * 0000000010287BB0: push    ebp; pcchNewDestLength
 * 0000000010287BB1: mov     ebp, esp
 * 0000000010287BB3: mov     eax, [ebp+arg_4]
 * 0000000010287BB6: xor     ecx, ecx
 * 0000000010287BB8: test    eax, eax
 * 0000000010287BBA: jz      short loc_10287BC3
 * 0000000010287BBC: cmp     eax, 7FFFFFFFh
 * 0000000010287BC1: jbe     short loc_10287BC8
 * 0000000010287BC3: mov     ecx, 80070057h
 * 0000000010287BC8: test    ecx, ecx
 * 0000000010287BCA: js      short loc_10287BE2
 * 0000000010287BCC: lea     ecx, [ebp+cchDest+4]
 * 0000000010287BCF: mov     edx, eax
 * 0000000010287BD1: push    ecx
 * 0000000010287BD2: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000010287BD5: push    ecx; pszDest
 * 0000000010287BD6: mov     ecx, [ebp+arg_0]
 * 0000000010287BD9: call    StringVPrintfWorkerA
 * 0000000010287BDE: mov     ecx, eax
 * 0000000010287BE0: jmp     short loc_10287BEC
 * 0000000010287BE2: test    eax, eax
 * 0000000010287BE4: jz      short loc_10287BEC
 * 0000000010287BE6: mov     eax, [ebp+arg_0]
 * 0000000010287BE9: mov     byte ptr [eax], 0
 * 0000000010287BEC: mov     eax, ecx
 * 0000000010287BEE: pop     ebp
 * 0000000010287BEF: retn
 */
