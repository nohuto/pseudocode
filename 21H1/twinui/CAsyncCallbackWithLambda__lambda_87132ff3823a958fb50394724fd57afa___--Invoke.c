/*
 * XREFs of CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke @ 0x100A1800
 * Callers:
 *     ?Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z @ 0x100A8B50 (-Dispatch@NonAgileDispatcher@@UAGJPAUIAsyncCallback@@@Z.c)
 * Callees:
 *     ?UnregisterContract@LauncherContract@@AAEJXZ @ 0x1009E270 (-UnregisterContract@LauncherContract@@AAEJXZ.c)
 *     ?RegisterContract@LauncherContract@@AAEJXZ @ 0x1009E3D2 (-RegisterContract@LauncherContract@@AAEJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for CAsyncCallbackWithLambda__lambda_87132ff3823a958fb50394724fd57afa___::Invoke @ 0x100A1800
 * Reason: Hex-Rays returned no pseudocode for 0x100A1800
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000100A1800: mov     edi, edi
 * 00000000100A1802: push    ebp; char *
 * 00000000100A1803: mov     ebp, esp
 * 00000000100A1805: mov     eax, [ebp+arg_0]
 * 00000000100A1808: push    esi; unsigned int
 * 00000000100A1809: mov     ecx, [eax+1Ch]; this
 * 00000000100A180C: mov     dl, [eax+20h]
 * 00000000100A180F: cmp     dword ptr [ecx+2Ch], 0
 * 00000000100A1813: jz      short loc_100A1828
 * 00000000100A1815: test    dl, dl
 * 00000000100A1817: jz      short loc_100A1831
 * 00000000100A1819: call    ?RegisterContract@LauncherContract@@AAEJXZ; LauncherContract::RegisterContract(void)
 * 00000000100A181E: mov     esi, eax
 * 00000000100A1820: test    esi, esi
 * 00000000100A1822: js      loc_10180A83
 * 00000000100A1828: xor     esi, esi
 * 00000000100A182A: mov     eax, esi
 * 00000000100A182C: pop     esi
 * 00000000100A182D: pop     ebp
 * 00000000100A182E: retn    8
 * 00000000100A1831: call    ?UnregisterContract@LauncherContract@@AAEJXZ; LauncherContract::UnregisterContract(void)
 * 00000000100A1836: jmp     short loc_100A181E
 * 0000000010180A83: mov     ecx, [ebp+4]
 * 0000000010180A86: push    esi; void *
 * 0000000010180A87: push    offset aShellTwinuiShe_4; "shell\\twinui\\shelltargetingtracker\\l"...
 * 0000000010180A8C: push    56h ; 'V'
 * 0000000010180A8E: pop     edx
 * 0000000010180A8F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010180A94: jmp     loc_100A182A
 */
