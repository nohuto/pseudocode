/*
 * XREFs of ?GetNotesAppId@NotesManager@@EAGJPAPAG@Z @ 0x102E1990
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z @ 0x101A2D17 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetNotesAppId@NotesManager@@EAGJPAPAG@Z @ 0x102E1990
 * Reason: Hex-Rays returned no pseudocode for 0x102E1990
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102E1990: mov     edi, edi
 * 00000000102E1992: push    ebp; char *
 * 00000000102E1993: mov     ebp, esp
 * 00000000102E1995: mov     edx, [ebp+arg_4]
 * 00000000102E1998: push    esi; unsigned int
 * 00000000102E1999: mov     esi, [ebp+this]
 * 00000000102E199C: and     dword ptr [edx], 0
 * 00000000102E199F: lea     ecx, [esi+0BCh]
 * 00000000102E19A5: call    ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::_IsEmpty(void)
 * 00000000102E19AA: test    al, al
 * 00000000102E19AC: jz      short loc_102E19CA
 * 00000000102E19AE: mov     esi, 8000FFFFh
 * 00000000102E19B3: mov     edx, 0BD7h
 * 00000000102E19B8: mov     ecx, [ebp+4]
 * 00000000102E19BB: push    esi; void *
 * 00000000102E19BC: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 00000000102E19C1: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102E19C6: mov     eax, esi
 * 00000000102E19C8: jmp     short loc_102E19E5
 * 00000000102E19CA: push    edx
 * 00000000102E19CB: lea     ecx, [esi+0BCh]
 * 00000000102E19D1: call    ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEJPAPAG@Z; Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<ushort>>::CopyTo(ushort * *)
 * 00000000102E19D6: mov     esi, eax
 * 00000000102E19D8: test    esi, esi
 * 00000000102E19DA: jns     short loc_102E19E3
 * 00000000102E19DC: mov     edx, 0BD9h
 * 00000000102E19E1: jmp     short loc_102E19B8
 * 00000000102E19E3: xor     eax, eax
 * 00000000102E19E5: pop     esi
 * 00000000102E19E6: pop     ebp
 * 00000000102E19E7: retn    8
 */
