/*
 * XREFs of ?DUI_SetDescendentElementForegroundColor@@YGJPAVElement@DirectUI@@PBGK@Z @ 0x69CB293D
 * Callers:
 *     _lambda_fac66c516367ddc6db8b35f1f1d7e232_::operator() @ 0x699998A7 (_lambda_fac66c516367ddc6db8b35f1f1d7e232_--operator().c)
 *     _lambda_661467e38f629316650e369aa1d43084_::operator() @ 0x699A5E70 (_lambda_661467e38f629316650e369aa1d43084_--operator().c)
 *     _lambda_3f404e45f1d651e46ff4f972df1bd654_::operator() @ 0x699A5FAD (_lambda_3f404e45f1d651e46ff4f972df1bd654_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?DUI_SetDescendentElementForegroundColor@@YGJPAVElement@DirectUI@@PBGK@Z @ 0x69CB293D
 * Reason: Hex-Rays returned no pseudocode for 0x69CB293D
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CB293D: mov     edi, edi
 * 0000000069CB293F: push    ebp; char *
 * 0000000069CB2940: mov     ebp, esp
 * 0000000069CB2942: push    esi; unsigned int
 * 0000000069CB2943: push    edx
 * 0000000069CB2944: mov     esi, ecx
 * 0000000069CB2946: call    ds:__imp__StrToID@4; StrToID(x)
 * 0000000069CB294C: movzx   eax, ax
 * 0000000069CB294F: mov     ecx, esi
 * 0000000069CB2951: push    eax
 * 0000000069CB2952: call    ds:__imp_?FindDescendent@Element@DirectUI@@QAEPAV12@G@Z; DirectUI::Element::FindDescendent(ushort)
 * 0000000069CB2958: test    eax, eax
 * 0000000069CB295A: jnz     short loc_69CB2978
 * 0000000069CB295C: mov     esi, 80070490h
 * 0000000069CB2961: mov     edx, 333h
 * 0000000069CB2966: mov     ecx, [ebp+4]
 * 0000000069CB2969: push    esi; void *
 * 0000000069CB296A: push    offset aShellLibDuiuti; "shell\\lib\\duiutil.cpp"
 * 0000000069CB296F: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069CB2974: mov     eax, esi
 * 0000000069CB2976: jmp     short loc_69CB2992
 * 0000000069CB2978: push    [ebp+arg_0]
 * 0000000069CB297B: mov     ecx, eax
 * 0000000069CB297D: call    ds:__imp_?SetForegroundColor@Element@DirectUI@@QAEJK@Z; DirectUI::Element::SetForegroundColor(ulong)
 * 0000000069CB2983: mov     esi, eax
 * 0000000069CB2985: test    esi, esi
 * 0000000069CB2987: jns     short loc_69CB2990
 * 0000000069CB2989: mov     edx, 334h
 * 0000000069CB298E: jmp     short loc_69CB2966
 * 0000000069CB2990: xor     eax, eax
 * 0000000069CB2992: pop     esi
 * 0000000069CB2993: pop     ebp
 * 0000000069CB2994: retn    4
 */
