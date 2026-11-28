/*
 * XREFs of ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440
 * Callers:
 *     ?CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BE40E (-CreatePropertyValue@@YGJABUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 *     ?FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W4tagCONDITION_OPERATION@@HHPAUIPropertyInfoProvider@@HPAUIPropertyChangeArray@@W4BITSSET@@PAGKPAH7@Z @ 0x69A5D63D (-FilterConditionCompareValues@CConditionEvaluator@@QAEJABUtagPROPVARIANT@@0ABU_tagpropertykey@@W.c)
 *     ?GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69A813DE (-GetCategorizerForPropertyKey@@YGJABU_tagpropertykey@@HPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PAUIViewStateInfo@@@Z @ 0x69AC3500 (-InitializeEnum@CCategoryEnum@@UAGJPAUIItemStore@@PAUIItemKeyArray@@ABU_tagpropertykey@@HW4tagCA.c)
 * Callees:
 *     ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z @ 0x698BE44C (-GetPropertyTypeFlags@@YG-AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?IsMultiValueProperty@@YGHABU_tagpropertykey@@@Z @ 0x698BE440
 * Reason: Hex-Rays returned no pseudocode for 0x698BE440
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000698BE440: xor     edx, edx
 * 00000000698BE442: inc     edx
 * 00000000698BE443: call    ?GetPropertyTypeFlags@@YG?AW4PROPDESC_TYPE_FLAGS@@ABU_tagpropertykey@@W41@@Z; GetPropertyTypeFlags(_tagpropertykey const &,PROPDESC_TYPE_FLAGS)
 * 00000000698BE448: and     eax, 1
 * 00000000698BE44B: retn
 */
