/*
 * XREFs of ?OnActivationBegin@CImmersiveSplashScreen@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x103A83E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?OnActivationBegin@CImmersiveSplashScreen@@UAGJPBGW4SPLASHSCREEN_FLAGS@@PAPAUHWND__@@@Z @ 0x103A83E0
 * Reason: Hex-Rays returned no pseudocode for 0x103A83E0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103A83E0: mov     edi, edi
 * 00000000103A83E2: push    ebp; char *
 * 00000000103A83E3: mov     ebp, esp
 * 00000000103A83E5: mov     eax, [ebp+arg_0]
 * 00000000103A83E8: push    esi; unsigned int
 * 00000000103A83E9: mov     eax, [eax+20h]
 * 00000000103A83EC: test    eax, eax
 * 00000000103A83EE: jz      short loc_103A8423
 * 00000000103A83F0: push    [ebp+arg_C]
 * 00000000103A83F3: mov     esi, [eax]
 * 00000000103A83F5: push    [ebp+arg_8]
 * 00000000103A83F8: push    [ebp+arg_4]
 * 00000000103A83FB: mov     ecx, [esi+10h]; this
 * 00000000103A83FE: push    eax
 * 00000000103A83FF: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103A8405: call    dword ptr [esi+10h]
 * 00000000103A8408: mov     esi, eax
 * 00000000103A840A: test    esi, esi
 * 00000000103A840C: jns     short loc_103A8423
 * 00000000103A840E: mov     ecx, [ebp+4]
 * 00000000103A8411: push    esi; void *
 * 00000000103A8412: push    offset aShellTwinuiSpl_0; "shell\\twinui\\splashscreen\\immersives"...
 * 00000000103A8417: push    55h ; 'U'
 * 00000000103A8419: pop     edx
 * 00000000103A841A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103A841F: mov     eax, esi
 * 00000000103A8421: jmp     short loc_103A8425
 * 00000000103A8423: xor     eax, eax
 * 00000000103A8425: pop     esi
 * 00000000103A8426: pop     ebp
 * 00000000103A8427: retn    10h
 */
