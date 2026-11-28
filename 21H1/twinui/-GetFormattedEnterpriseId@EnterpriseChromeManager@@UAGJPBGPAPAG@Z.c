/*
 * XREFs of ?GetFormattedEnterpriseId@EnterpriseChromeManager@@UAGJPBGPAPAG@Z @ 0x1023A510
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetFormattedEnterpriseId@BadgeWindowUtils@@YGJPBGPAPAG@Z @ 0x1023EDFE (-GetFormattedEnterpriseId@BadgeWindowUtils@@YGJPBGPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetFormattedEnterpriseId@EnterpriseChromeManager@@UAGJPBGPAPAG@Z @ 0x1023A510
 * Reason: Hex-Rays returned no pseudocode for 0x1023A510
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001023A510: mov     edi, edi
 * 000000001023A512: push    ebp; char *
 * 000000001023A513: mov     ebp, esp
 * 000000001023A515: mov     edx, [ebp+arg_8]
 * 000000001023A518: mov     ecx, [ebp+arg_4]
 * 000000001023A51B: push    esi; unsigned int
 * 000000001023A51C: and     dword ptr [edx], 0
 * 000000001023A51F: call    ?GetFormattedEnterpriseId@BadgeWindowUtils@@YGJPBGPAPAG@Z; BadgeWindowUtils::GetFormattedEnterpriseId(ushort const *,ushort * *)
 * 000000001023A524: mov     esi, eax
 * 000000001023A526: test    esi, esi
 * 000000001023A528: jns     short loc_1023A541
 * 000000001023A52A: mov     ecx, [ebp+4]
 * 000000001023A52D: mov     edx, 0DBh
 * 000000001023A532: push    esi; void *
 * 000000001023A533: push    offset aShellTwinuiEnt_3; "shell\\twinui\\enterprisechrome\\lib\\e"...
 * 000000001023A538: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001023A53D: mov     eax, esi
 * 000000001023A53F: jmp     short loc_1023A543
 * 000000001023A541: xor     eax, eax
 * 000000001023A543: pop     esi
 * 000000001023A544: pop     ebp
 * 000000001023A545: retn    0Ch
 */
