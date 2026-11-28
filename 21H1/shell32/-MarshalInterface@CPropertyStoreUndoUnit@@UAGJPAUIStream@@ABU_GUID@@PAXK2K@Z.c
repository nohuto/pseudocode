/*
 * XREFs of ?MarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x69AB62A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Save@CPropertyStoreUndoUnit@@QAGJPAUIStream@@H@Z @ 0x69AB62ED (-Save@CPropertyStoreUndoUnit@@QAGJPAUIStream@@H@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?MarshalInterface@CPropertyStoreUndoUnit@@UAGJPAUIStream@@ABU_GUID@@PAXK2K@Z @ 0x69AB62A0
 * Reason: Hex-Rays returned no pseudocode for 0x69AB62A0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069AB62A0: mov     edi, edi
 * 0000000069AB62A2: push    ebp; struct IStream *
 * 0000000069AB62A3: mov     ebp, esp
 * 0000000069AB62A5: cmp     [ebp+arg_10], 3
 * 0000000069AB62A9: jz      short loc_69AB62B8
 * 0000000069AB62AB: cmp     [ebp+arg_10], 0
 * 0000000069AB62AF: jz      short loc_69AB62B8
 * 0000000069AB62B1: mov     eax, 80004001h
 * 0000000069AB62B6: jmp     short loc_69AB62C7
 * 0000000069AB62B8: mov     edx, [ebp+arg_4]
 * 0000000069AB62BB: push    ecx; this
 * 0000000069AB62BC: mov     ecx, [ebp+this]
 * 0000000069AB62BF: lea     ecx, [ecx-4]
 * 0000000069AB62C2: call    ?Save@CPropertyStoreUndoUnit@@QAGJPAUIStream@@H@Z; CPropertyStoreUndoUnit::Save(IStream *,int)
 * 0000000069AB62C7: pop     ebp
 * 0000000069AB62C8: retn    1Ch
 */
