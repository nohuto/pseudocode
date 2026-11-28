/*
 * XREFs of ?LocaleHasReverseDiacritics@@YG_NPBG@Z @ 0x69CF5208
 * Callers:
 *     ?GetSearchKeyFlags@@YG?AW4SEARCHKEY_FLAGS@@PBG@Z @ 0x69CF51BE (-GetSearchKeyFlags@@YG-AW4SEARCHKEY_FLAGS@@PBG@Z.c)
 * Callees:
 *     ?_IsLocaleEqual@@YG_NPBGI0@Z @ 0x69CF52E6 (-_IsLocaleEqual@@YG_NPBGI0@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?LocaleHasReverseDiacritics@@YG_NPBG@Z @ 0x69CF5208
 * Reason: Hex-Rays returned no pseudocode for 0x69CF5208
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069CF5208: mov     edi, edi
 * 0000000069CF520A: push    esi; unsigned int
 * 0000000069CF520B: mov     esi, ecx
 * 0000000069CF520D: mov     ecx, offset aFr_1; "fr"
 * 0000000069CF5212: push    esi; lpString2
 * 0000000069CF5213: push    2
 * 0000000069CF5215: pop     edx
 * 0000000069CF5216: call    ?_IsLocaleEqual@@YG_NPBGI0@Z; _IsLocaleEqual(ushort const *,uint,ushort const *)
 * 0000000069CF521B: test    al, al
 * 0000000069CF521D: jnz     short loc_69CF5245
 * 0000000069CF521F: push    esi; lpString2
 * 0000000069CF5220: push    2
 * 0000000069CF5222: pop     edx
 * 0000000069CF5223: mov     ecx, offset aOc_0; "oc"
 * 0000000069CF5228: call    ?_IsLocaleEqual@@YG_NPBGI0@Z; _IsLocaleEqual(ushort const *,uint,ushort const *)
 * 0000000069CF522D: test    al, al
 * 0000000069CF522F: jnz     short loc_69CF5245
 * 0000000069CF5231: push    esi; lpString2
 * 0000000069CF5232: push    2
 * 0000000069CF5234: pop     edx
 * 0000000069CF5235: mov     ecx, offset aWo_0; "wo"
 * 0000000069CF523A: call    ?_IsLocaleEqual@@YG_NPBGI0@Z; _IsLocaleEqual(ushort const *,uint,ushort const *)
 * 0000000069CF523F: test    al, al
 * 0000000069CF5241: jnz     short loc_69CF5245
 * 0000000069CF5243: pop     esi
 * 0000000069CF5244: retn
 * 0000000069CF5245: mov     al, 1
 * 0000000069CF5247: pop     esi
 * 0000000069CF5248: retn
 */
