/*
 * XREFs of ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x1009FD7D
 * Callers:
 *     ?SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue@Foundation@4@@Z @ 0x1009FD14 (-SetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@PAUIPropertyValue.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPropSetMap@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAPAU?$IMap@PAUHSTRING__@@PAUIInspectable@@@Collections@Foundation@4@@Z @ 0x1009FD7D
 * Reason: Hex-Rays returned no pseudocode for 0x1009FD7D
 * Fallback: raw IDA disassembly follows.
 *
 * 000000001009FD7D: mov     edi, edi
 * 000000001009FD7F: push    ebp; char *
 * 000000001009FD80: mov     ebp, esp
 * 000000001009FD82: mov     ecx, [ecx]
 * 000000001009FD84: push    esi; unsigned int
 * 000000001009FD85: test    ecx, ecx
 * 000000001009FD87: jz      short loc_1009FDB1
 * 000000001009FD89: mov     eax, [ecx]
 * 000000001009FD8B: push    [ebp+arg_0]
 * 000000001009FD8E: push    offset __GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca
 * 000000001009FD93: mov     esi, [eax]
 * 000000001009FD95: push    ecx
 * 000000001009FD96: mov     ecx, esi; this
 * 000000001009FD98: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 000000001009FD9E: call    esi
 * 000000001009FDA0: mov     esi, eax
 * 000000001009FDA2: test    esi, esi
 * 000000001009FDA4: js      loc_101800F4
 * 000000001009FDAA: xor     eax, eax
 * 000000001009FDAC: pop     esi
 * 000000001009FDAD: pop     ebp
 * 000000001009FDAE: retn    4
 * 000000001009FDB1: mov     eax, 80004003h
 * 000000001009FDB6: jmp     short loc_1009FDAC
 * 00000000101800F4: mov     ecx, [ebp+4]
 * 00000000101800F7: push    esi; void *
 * 00000000101800F8: push    offset aOnecoreInterna_7; "onecore\\internal\\Shell\\inc\\property"...
 * 00000000101800FD: push    1Bh
 * 00000000101800FF: pop     edx
 * 0000000010180100: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000010180105: mov     eax, esi
 * 0000000010180107: jmp     loc_1009FDAC
 */
