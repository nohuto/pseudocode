/*
 * XREFs of ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1
 * Callers:
 *     ?PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z @ 0x100EDF1D (-PrintLoggingMessage@details@wil@@YGXPAGIPBDPAD@Z.c)
 *     ?LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ @ 0x1019BBCA (-LogStringPrintf@details@wil@@YAPAGPAGPBG1ZZ.c)
 *     LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___ @ 0x103BD4E5 (LogAppDefaultMessage__lambda_9dfc917611e40fa71eef36bf72b6b014___.c)
 *     ?LogAppDefaultInfo@@YAJPBGZZ @ 0x103BDCAD (-LogAppDefaultInfo@@YAJPBGZZ.c)
 *     ??R_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@QBEJPBGPADPAGI@Z @ 0x103D3FF5 (--R_lambda_12e2efe83ec25c3ae4a3d375c581bc11_@@QBEJPBGPADPAGI@Z.c)
 * Callees:
 *     StringVPrintfWorkerW_0 @ 0x100EE097 (StringVPrintfWorkerW_0.c)
 */

/*
 * Hex-Rays decompilation failed for ?StringCchVPrintfW@@YGJPAGIPBGPAD@Z @ 0x100EDFA1
 * Reason: Hex-Rays returned no pseudocode for 0x100EDFA1
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100EDFA1: mov     edi, edi
 * 00000000100EDFA3: push    ebp; pcchNewDestLength
 * 00000000100EDFA4: mov     ebp, esp
 * 00000000100EDFA6: xor     eax, eax
 * 00000000100EDFA8: test    edx, edx
 * 00000000100EDFAA: jz      short loc_100EDFCC
 * 00000000100EDFAC: cmp     edx, 7FFFFFFFh
 * 00000000100EDFB2: ja      short loc_100EDFCC
 * 00000000100EDFB4: test    eax, eax
 * 00000000100EDFB6: js      loc_1017E462
 * 00000000100EDFBC: push    dword ptr [ebp+cchDest+4]
 * 00000000100EDFBF: push    dword ptr [ebp+cchDest]; cchDest
 * 00000000100EDFC2: push    ecx; pszDest
 * 00000000100EDFC3: call    StringVPrintfWorkerW_0
 * 00000000100EDFC8: pop     ebp
 * 00000000100EDFC9: retn    8
 * 00000000100EDFCC: mov     eax, 80070057h
 * 00000000100EDFD1: jmp     short loc_100EDFB4
 * 000000001017E462: test    edx, edx
 * 000000001017E464: jz      loc_100EDFC8
 * 000000001017E46A: xor     edx, edx
 * 000000001017E46C: mov     [ecx], dx
 * 000000001017E46F: jmp     loc_100EDFC8
 */
