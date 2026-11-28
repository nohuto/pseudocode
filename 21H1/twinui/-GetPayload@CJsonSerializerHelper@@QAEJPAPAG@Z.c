/*
 * XREFs of ?GetPayload@CJsonSerializerHelper@@QAEJPAPAG@Z @ 0x102A6808
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740 (-PopulateMenu@CInputDialExperienceManager@@UAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInp.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_StringifyJsonArray@CJsonSerializerHelper@@AAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x102A6A22 (-_StringifyJsonArray@CJsonSerializerHelper@@AAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetPayload@CJsonSerializerHelper@@QAEJPAPAG@Z @ 0x102A6808
 * Reason: Hex-Rays returned no pseudocode for 0x102A6808
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102A6808: mov     edi, edi
 * 00000000102A680A: push    ebp; char *
 * 00000000102A680B: mov     ebp, esp
 * 00000000102A680D: push    esi; unsigned int
 * 00000000102A680E: push    [ebp+arg_0]; unsigned __int16 **
 * 00000000102A6811: push    dword ptr [ecx]; struct Windows::Data::Json::IJsonArray *
 * 00000000102A6813: call    ?_StringifyJsonArray@CJsonSerializerHelper@@AAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z; CJsonSerializerHelper::_StringifyJsonArray(Windows::Data::Json::IJsonArray *,ushort * *)
 * 00000000102A6818: mov     esi, eax
 * 00000000102A681A: test    esi, esi
 * 00000000102A681C: jns     short loc_102A682F
 * 00000000102A681E: mov     ecx, [ebp+4]
 * 00000000102A6821: push    esi; void *
 * 00000000102A6822: push    offset aShellTwinuiInp_0; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000102A6827: push    1Ch
 * 00000000102A6829: pop     edx
 * 00000000102A682A: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102A682F: mov     eax, esi
 * 00000000102A6831: pop     esi
 * 00000000102A6832: pop     ebp
 * 00000000102A6833: retn    4
 */
