/*
 * XREFs of ?ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z @ 0x69BD0117
 * Callers:
 *     ?SampleEnlightenmentUser@@YGJXZ @ 0x69906F2E (-SampleEnlightenmentUser@@YGJXZ.c)
 *     ?IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z @ 0x69BD0450 (-IsUserInSampleGroup@CEnlightenmentPromptHelpers@@UAGJPAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ComputeUserHash@@YGJPBGPAPAG@Z @ 0x69BD014F (-ComputeUserHash@@YGJPBGPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?ComputeEnlightenmentSampleGroupHash@@YGJ_NPAPAG@Z @ 0x69BD0117
 * Reason: Hex-Rays returned no pseudocode for 0x69BD0117
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BD0117: mov     edi, edi
 * 0000000069BD0119: push    ebp; char *
 * 0000000069BD011A: mov     ebp, esp
 * 0000000069BD011C: and     dword ptr [edx], 0
 * 0000000069BD011F: test    cl, cl
 * 0000000069BD0121: mov     ecx, offset aInsample; "insample"
 * 0000000069BD0126: jnz     short loc_69BD012D
 * 0000000069BD0128: mov     ecx, offset aNotinsample; "notinsample"
 * 0000000069BD012D: push    esi; unsigned int
 * 0000000069BD012E: call    ?ComputeUserHash@@YGJPBGPAPAG@Z; ComputeUserHash(ushort const *,ushort * *)
 * 0000000069BD0133: mov     esi, eax
 * 0000000069BD0135: test    esi, esi
 * 0000000069BD0137: jns     short loc_69BD014A
 * 0000000069BD0139: mov     ecx, [ebp+4]
 * 0000000069BD013C: push    esi; void *
 * 0000000069BD013D: push    offset aOnecoreuapInte_11; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069BD0142: push    20h ; ' '
 * 0000000069BD0144: pop     edx
 * 0000000069BD0145: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069BD014A: mov     eax, esi
 * 0000000069BD014C: pop     esi
 * 0000000069BD014D: pop     ebp
 * 0000000069BD014E: retn
 */
