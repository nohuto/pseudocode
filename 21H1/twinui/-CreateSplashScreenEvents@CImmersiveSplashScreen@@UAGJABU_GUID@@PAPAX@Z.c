/*
 * XREFs of ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UAGJABU_GUID@@PAPAX@Z @ 0x103A8170
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CreateSplashScreenEvents@CImmersiveSplashScreen@@UAGJABU_GUID@@PAPAX@Z @ 0x103A8170
 * Reason: Hex-Rays returned no pseudocode for 0x103A8170
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103A8170: mov     edi, edi
 * 00000000103A8172: push    ebp; char *
 * 00000000103A8173: mov     ebp, esp
 * 00000000103A8175: mov     eax, [ebp+this]
 * 00000000103A8178: push    esi; unsigned int
 * 00000000103A8179: push    [ebp+arg_8]
 * 00000000103A817C: mov     ecx, [eax+1Ch]
 * 00000000103A817F: push    [ebp+arg_4]
 * 00000000103A8182: test    ecx, ecx
 * 00000000103A8184: jz      short loc_103A81A5
 * 00000000103A8186: mov     eax, [ecx]
 * 00000000103A8188: push    ecx
 * 00000000103A8189: mov     esi, [eax]
 * 00000000103A818B: mov     ecx, esi; this
 * 00000000103A818D: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103A8193: call    esi
 * 00000000103A8195: mov     esi, eax
 * 00000000103A8197: test    esi, esi
 * 00000000103A8199: jns     short loc_103A81CF
 * 00000000103A819B: push    esi
 * 00000000103A819C: push    offset aShellTwinuiSpl_0; "shell\\twinui\\splashscreen\\immersives"...
 * 00000000103A81A1: push    75h ; 'u'
 * 00000000103A81A3: jmp     short loc_103A81C6
 * 00000000103A81A5: mov     eax, [eax+20h]
 * 00000000103A81A8: push    eax
 * 00000000103A81A9: mov     ecx, [eax]
 * 00000000103A81AB: mov     esi, [ecx+20h]
 * 00000000103A81AE: mov     ecx, esi; this
 * 00000000103A81B0: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000103A81B6: call    esi
 * 00000000103A81B8: mov     esi, eax
 * 00000000103A81BA: test    esi, esi
 * 00000000103A81BC: jns     short loc_103A81CF
 * 00000000103A81BE: push    esi; void *
 * 00000000103A81BF: push    offset aShellTwinuiSpl_0; "shell\\twinui\\splashscreen\\immersives"...
 * 00000000103A81C4: push    79h ; 'y'
 * 00000000103A81C6: mov     ecx, [ebp+4]
 * 00000000103A81C9: pop     edx
 * 00000000103A81CA: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103A81CF: mov     eax, esi
 * 00000000103A81D1: pop     esi
 * 00000000103A81D2: pop     ebp
 * 00000000103A81D3: retn    0Ch
 */
