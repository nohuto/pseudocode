/*
 * XREFs of ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD
 * Callers:
 *     LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x698CA187 (LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ??R_lambda_584895c7b50c3b660a32f9ae360c06a9_@@QBEJPBGPADPAGI@Z @ 0x698DBDB6 (--R_lambda_584895c7b50c3b660a32f9ae360c06a9_@@QBEJPBGPADPAGI@Z.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x69906D9D (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ??$LogAppDefaultMessage@V_lambda_a8316e23daa2a912810fba758d6e1ce8_@@@@YAJABV_lambda_a8316e23daa2a912810fba758d6e1ce8_@@PBGZZ @ 0x699923E0 (--$LogAppDefaultMessage@V_lambda_a8316e23daa2a912810fba758d6e1ce8_@@@@YAJABV_lambda_a8316e23daa2.c)
 *     ?LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ @ 0x69A1DF29 (-LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ.c)
 *     ?IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ @ 0x69A40A5A (-IDebugOutput_WriteLine@@YAJPAUIDebugOutput@@PBGZZ.c)
 *     _WriteSetupErrorLogEntry @ 0x69A67D0C (_WriteSetupErrorLogEntry.c)
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x69A6EE35 (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 *     ??$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@Z @ 0x69BD0BEF (--$_InitializeHelper@V_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?Printf@ShStrW@@QAAJPBGZZ @ 0x69CB2EA3 (-Printf@ShStrW@@QAAJPBGZZ.c)
 *     _LoadMUIFileV @ 0x69CC455C (_LoadMUIFileV.c)
 *     ?DbgPrintfW@@YAXKPBGZZ @ 0x69D00D42 (-DbgPrintfW@@YAXKPBGZZ.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x69906EEF (StringVPrintfWorkerW.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x69906EBD
 * Reason: Hex-Rays returned no pseudocode for 0x69906EBD
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069906EBD: mov     edi, edi
 * 0000000069906EBF: push    ebp; pcchNewDestLength
 * 0000000069906EC0: mov     ebp, esp
 * 0000000069906EC2: xor     eax, eax
 * 0000000069906EC4: test    edx, edx
 * 0000000069906EC6: jz      short loc_69906EE8
 * 0000000069906EC8: cmp     edx, 7FFFFFFFh
 * 0000000069906ECE: ja      short loc_69906EE8
 * 0000000069906ED0: test    eax, eax
 * 0000000069906ED2: js      loc_699DE075
 * 0000000069906ED8: push    dword ptr [ebp+cchDest+4]
 * 0000000069906EDB: push    dword ptr [ebp+cchDest]; cchDest
 * 0000000069906EDE: push    ecx; pszDest
 * 0000000069906EDF: call    StringVPrintfWorkerW
 * 0000000069906EE4: pop     ebp
 * 0000000069906EE5: retn    8
 * 0000000069906EE8: mov     eax, 80070057h
 * 0000000069906EED: jmp     short loc_69906ED0
 * 00000000699DE075: test    edx, edx
 * 00000000699DE077: jz      loc_69906EE4
 * 00000000699DE07D: xor     edx, edx
 * 00000000699DE07F: mov     [ecx], dx
 * 00000000699DE082: jmp     loc_69906EE4
 */
