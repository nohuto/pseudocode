/*
 * XREFs of ?AddJsonObjectToPayload@CJsonSerializerHelper@@QAEJPAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6656
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z @ 0x1028E036 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AAEJABUInputDialMenuItem@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_AddObjectToArray@CJsonSerializerHelper@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x102A6957 (-_AddObjectToArray@CJsonSerializerHelper@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@34.c)
 */

/*
 * Hex-Rays decompilation failed for ?AddJsonObjectToPayload@CJsonSerializerHelper@@QAEJPAUIJsonObject@Json@Data@Windows@@@Z @ 0x102A6656
 * Reason: Hex-Rays returned no pseudocode for 0x102A6656
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102A6656: mov     edi, edi
 * 00000000102A6658: push    ebp; char *
 * 00000000102A6659: mov     ebp, esp
 * 00000000102A665B: push    esi; unsigned int
 * 00000000102A665C: push    dword ptr [ecx]; struct Windows::Data::Json::IJsonArray *
 * 00000000102A665E: push    [ebp+arg_0]; struct Windows::Data::Json::IJsonObject *
 * 00000000102A6661: call    ?_AddObjectToArray@CJsonSerializerHelper@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z; CJsonSerializerHelper::_AddObjectToArray(Windows::Data::Json::IJsonObject *,Windows::Data::Json::IJsonArray *)
 * 00000000102A6666: mov     esi, eax
 * 00000000102A6668: test    esi, esi
 * 00000000102A666A: jns     short loc_102A667D
 * 00000000102A666C: mov     ecx, [ebp+4]
 * 00000000102A666F: push    esi; void *
 * 00000000102A6670: push    offset aShellTwinuiInp_0; "shell\\twinui\\inputdial\\experienceman"...
 * 00000000102A6675: push    51h ; 'Q'
 * 00000000102A6677: pop     edx
 * 00000000102A6678: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102A667D: mov     eax, esi
 * 00000000102A667F: pop     esi
 * 00000000102A6680: pop     ebp
 * 00000000102A6681: retn    4
 */
