/*
 * XREFs of ?GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJPAGI@Z @ 0x10214970
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UBEJPAGI@Z @ 0x10214970
 * Reason: Hex-Rays returned no pseudocode for 0x10214970
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010214970: mov     edi, edi
 * 0000000010214972: push    ebp; char *
 * 0000000010214973: mov     ebp, esp
 * 0000000010214975: mov     edx, [ebp+arg_4]
 * 0000000010214978: lea     eax, [ecx+10h]
 * 000000001021497B: mov     ecx, [ebp+arg_0]
 * 000000001021497E: push    esi; unsigned int
 * 000000001021497F: push    eax; unsigned __int16 *
 * 0000000010214980: call    ?StringCchCopyW@@YGJPAGIPBG@Z; StringCchCopyW(ushort *,uint,ushort const *)
 * 0000000010214985: mov     esi, eax
 * 0000000010214987: test    esi, esi
 * 0000000010214989: jns     short loc_102149A2
 * 000000001021498B: mov     ecx, [ebp+4]
 * 000000001021498E: mov     edx, 0EDh
 * 0000000010214993: push    esi; void *
 * 0000000010214994: push    offset aOnecoreuapInte_10; "onecoreuap\\internal\\shell\\inc\\platf"...
 * 0000000010214999: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001021499E: mov     eax, esi
 * 00000000102149A0: jmp     short loc_102149A4
 * 00000000102149A2: xor     eax, eax
 * 00000000102149A4: pop     esi
 * 00000000102149A5: pop     ebp
 * 00000000102149A6: retn    8
 */
