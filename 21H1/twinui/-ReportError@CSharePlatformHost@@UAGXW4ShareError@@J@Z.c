/*
 * XREFs of ?ReportError@CSharePlatformHost@@UAGXW4ShareError@@J@Z @ 0x103677D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z @ 0x101C432C (-OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ReportError@CSharePlatformHost@@UAGXW4ShareError@@J@Z @ 0x103677D0
 * Reason: Hex-Rays returned no pseudocode for 0x103677D0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103677D0: mov     edi, edi
 * 00000000103677D2: push    ebp; HINSTANCE
 * 00000000103677D3: mov     ebp, esp
 * 00000000103677D5: mov     eax, [ebp+arg_4]
 * 00000000103677D8: mov     edx, offset __ImageBase
 * 00000000103677DD: mov     ecx, [ebp+arg_8]
 * 00000000103677E0: push    ds:dword_1008FF60[eax*4]; int
 * 00000000103677E7: call    ?OriginateErrorWithResourceString@@YGXJPAUHINSTANCE__@@I@Z; OriginateErrorWithResourceString(long,HINSTANCE__ *,uint)
 * 00000000103677EC: pop     ebp
 * 00000000103677ED: retn    0Ch
 */
