/*
 * XREFs of ?GetPropertyBag@IconLayoutEngine@@QAEJABU_GUID@@PAPAX@Z @ 0x69D0BFB0
 * Callers:
 *     _lambda_8fa9dd2a789f02a73120114707fe07b0_::operator() @ 0x6999A9F2 (_lambda_8fa9dd2a789f02a73120114707fe07b0_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPropertyBag@IconLayoutEngine@@QAEJABU_GUID@@PAPAX@Z @ 0x69D0BFB0
 * Reason: Hex-Rays returned no pseudocode for 0x69D0BFB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069D0BFB0: mov     edi, edi
 * 0000000069D0BFB2: push    ebp; char *
 * 0000000069D0BFB3: mov     ebp, esp
 * 0000000069D0BFB5: mov     edx, [ebp+arg_4]
 * 0000000069D0BFB8: and     dword ptr [edx], 0
 * 0000000069D0BFBB: mov     ecx, [ecx+90h]
 * 0000000069D0BFC1: test    ecx, ecx
 * 0000000069D0BFC3: jnz     short loc_69D0BFCC
 * 0000000069D0BFC5: mov     eax, 8007139Fh
 * 0000000069D0BFCA: jmp     short loc_69D0C000
 * 0000000069D0BFCC: mov     eax, [ecx]
 * 0000000069D0BFCE: push    esi; unsigned int
 * 0000000069D0BFCF: push    edx
 * 0000000069D0BFD0: push    offset __GUID_55272a00_42cb_11ce_8135_00aa004bb851; unsigned int
 * 0000000069D0BFD5: mov     esi, [eax]
 * 0000000069D0BFD7: push    ecx; void *
 * 0000000069D0BFD8: mov     ecx, esi
 * 0000000069D0BFDA: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069D0BFE0: call    esi
 * 0000000069D0BFE2: mov     esi, eax
 * 0000000069D0BFE4: test    esi, esi
 * 0000000069D0BFE6: jns     short loc_69D0BFFD
 * 0000000069D0BFE8: mov     ecx, [ebp+4]
 * 0000000069D0BFEB: push    esi; void *
 * 0000000069D0BFEC: push    offset aShellShell32Ic_6; "shell\\shell32\\iconlayoutengine\\engin"...
 * 0000000069D0BFF1: push    6Dh ; 'm'
 * 0000000069D0BFF3: pop     edx
 * 0000000069D0BFF4: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069D0BFF9: mov     eax, esi
 * 0000000069D0BFFB: jmp     short loc_69D0BFFF
 * 0000000069D0BFFD: xor     eax, eax
 * 0000000069D0BFFF: pop     esi
 * 0000000069D0C000: pop     ebp
 * 0000000069D0C001: retn    8
 */
