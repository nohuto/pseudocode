/*
 * XREFs of ?PromptUser@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B4FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B6D25 (-TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?PromptUser@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B4FA0
 * Reason: Hex-Rays returned no pseudocode for 0x103B4FA0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000103B4FA0: mov     edi, edi
 * 00000000103B4FA2: push    ebp; char *
 * 00000000103B4FA3: mov     ebp, esp
 * 00000000103B4FA5: mov     edx, [ebp+arg_8]
 * 00000000103B4FA8: mov     ecx, [ebp+arg_4]
 * 00000000103B4FAB: push    esi; unsigned int
 * 00000000103B4FAC: call    ?TabletModeToast_ShowToast@@YGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z; TabletModeToast_ShowToast(_TABLETMODESTATE,_TMCTRIGGER)
 * 00000000103B4FB1: mov     esi, eax
 * 00000000103B4FB3: test    esi, esi
 * 00000000103B4FB5: jns     short loc_103B4FCA
 * 00000000103B4FB7: mov     ecx, [ebp+4]
 * 00000000103B4FBA: mov     edx, 160h
 * 00000000103B4FBF: push    esi; void *
 * 00000000103B4FC0: push    offset aShellTwinuiTab_0; "shell\\twinui\\tabletmodecontroller\\li"...
 * 00000000103B4FC5: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000103B4FCA: mov     eax, esi
 * 00000000103B4FCC: pop     esi
 * 00000000103B4FCD: pop     ebp
 * 00000000103B4FCE: retn    0Ch
 */
