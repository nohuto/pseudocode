/*
 * XREFs of ?Close@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Close@CDevicesFlowExperienceManager@@UAGJXZ @ 0x10242E10
 * Reason: Hex-Rays returned no pseudocode for 0x10242E10
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010242E10: mov     edi, edi
 * 0000000010242E12: push    ebp; char *
 * 0000000010242E13: mov     ebp, esp
 * 0000000010242E15: push    edi; unsigned int
 * 0000000010242E16: mov     edi, [ebp+this]
 * 0000000010242E19: cmp     dword ptr [edi+18h], 0
 * 0000000010242E1D: jz      short loc_10242E52
 * 0000000010242E1F: mov     ecx, [edi+14h]
 * 0000000010242E22: push    esi
 * 0000000010242E23: push    dword ptr [edi+18h]
 * 0000000010242E26: mov     eax, [ecx]
 * 0000000010242E28: push    ecx
 * 0000000010242E29: mov     esi, [eax+10h]
 * 0000000010242E2C: mov     ecx, esi; this
 * 0000000010242E2E: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 0000000010242E34: call    esi
 * 0000000010242E36: pop     esi
 * 0000000010242E37: test    eax, eax
 * 0000000010242E39: jns     short loc_10242E4E
 * 0000000010242E3B: mov     ecx, [ebp+4]
 * 0000000010242E3E: mov     edx, 16Fh
 * 0000000010242E43: push    eax; void *
 * 0000000010242E44: push    offset aShellTwinuiExp_19; "shell\\twinui\\experiencemanagers\\lib"...
 * 0000000010242E49: call    ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Log_Hr(void *,uint,char const *,long)
 * 0000000010242E4E: and     dword ptr [edi+18h], 0
 * 0000000010242E52: lea     ecx, [edi+1Ch]
 * 0000000010242E55: call    ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ; Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(void)
 * 0000000010242E5A: xor     eax, eax
 * 0000000010242E5C: pop     edi
 * 0000000010242E5D: pop     ebp
 * 0000000010242E5E: retn    4
 */
