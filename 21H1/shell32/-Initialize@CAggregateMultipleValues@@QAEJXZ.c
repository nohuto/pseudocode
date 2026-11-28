/*
 * XREFs of ?Initialize@CAggregateMultipleValues@@QAEJXZ @ 0x69B39BA2
 * Callers:
 *     ?CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B38DAC (-CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QAEHH@Z @ 0x698A53B7 (-Create@-$CDSA_Base@K@@QAEHH@Z.c)
 *     ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z @ 0x698BFA15 (-CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?Initialize@CAggregateMultipleValues@@QAEJXZ @ 0x69B39BA2
 * Reason: Hex-Rays returned no pseudocode for 0x69B39BA2
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B39BA2: mov     edi, edi
 * 0000000069B39BA4: push    esi; struct _GUID *
 * 0000000069B39BA5: mov     esi, ecx
 * 0000000069B39BA7: push    5; cItemGrow
 * 0000000069B39BA9: lea     ecx, [esi+0Ch]
 * 0000000069B39BAC: call    ?Create@?$CDSA_Base@K@@QAEHH@Z; CDSA_Base<ulong>::Create(int)
 * 0000000069B39BB1: test    eax, eax
 * 0000000069B39BB3: jnz     short loc_69B39BBC
 * 0000000069B39BB5: mov     eax, 80004005h
 * 0000000069B39BBA: pop     esi
 * 0000000069B39BBB: retn
 * 0000000069B39BBC: lea     eax, [esi+8]
 * 0000000069B39BBF: mov     edx, offset _PKEY_Null
 * 0000000069B39BC4: push    eax; ppv
 * 0000000069B39BC5: push    offset __GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78; riid
 * 0000000069B39BCA: xor     ecx, ecx
 * 0000000069B39BCC: call    ?CMultipleValues_CreateInstance@@YGJPBUtagPROPVARIANT@@ABU_tagpropertykey@@ABU_GUID@@PAPAX@Z; CMultipleValues_CreateInstance(tagPROPVARIANT const *,_tagpropertykey const &,_GUID const &,void * *)
 * 0000000069B39BD1: pop     esi
 * 0000000069B39BD2: retn
 */
