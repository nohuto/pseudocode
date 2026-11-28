/*
 * XREFs of ?GetTitle@CConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2830
 * Callers:
 *     <none>
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z @ 0x698DD6D3 (--$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ @ 0x69BD3710 (-ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetTitle@CConflictInterrupt@@UAGJPAPAG@Z @ 0x69BD2830
 * Reason: Hex-Rays returned no pseudocode for 0x69BD2830
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069BD2830: mov     edi, edi
 * 0000000069BD2832: push    ebp; char *
 * 0000000069BD2833: mov     ebp, esp
 * 0000000069BD2835: mov     edx, [ebp+arg_4]
 * 0000000069BD2838: mov     ecx, [ebp+this]; this
 * 0000000069BD283B: push    esi; unsigned int
 * 0000000069BD283C: mov     esi, 0C00h
 * 0000000069BD2841: and     dword ptr [edx], 0
 * 0000000069BD2844: mov     eax, [ecx+10h]
 * 0000000069BD2847: and     eax, esi
 * 0000000069BD2849: cmp     eax, esi
 * 0000000069BD284B: jz      short loc_69BD287B
 * 0000000069BD284D: call    ?ShowingEdpBlockedInterrupt@CConflictInterrupt@@ABE_NXZ; CConflictInterrupt::ShowingEdpBlockedInterrupt(void)
 * 0000000069BD2852: test    al, al
 * 0000000069BD2854: jnz     short loc_69BD287B
 * 0000000069BD2856: push    edx; int
 * 0000000069BD2857: push    ecx; int
 * 0000000069BD2858: push    offset _ResourceStringAllocCopyExCoAlloc; int
 * 0000000069BD285D: push    ecx; int
 * 0000000069BD285E: mov     ecx, _g_hinst; int
 * 0000000069BD2864: mov     edx, 818Bh
 * 0000000069BD2869: call    ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z; TResourceStringAllocCopyEx<ushort *>(HINSTANCE__ *,uint,ushort,long (*)(void *,ulong,ushort * *),void *,ushort * *)
 * 0000000069BD286E: mov     esi, eax
 * 0000000069BD2870: test    esi, esi
 * 0000000069BD2872: jns     short loc_69BD28BA
 * 0000000069BD2874: mov     edx, 0F68h
 * 0000000069BD2879: jmp     short loc_69BD28A8
 * 0000000069BD287B: push    edx; int
 * 0000000069BD287C: xor     edx, edx
 * 0000000069BD287E: cmp     dword ptr [ecx+18h], 2
 * 0000000069BD2882: push    ecx; int
 * 0000000069BD2883: push    offset _ResourceStringAllocCopyExCoAlloc; int
 * 0000000069BD2888: setnz   dl
 * 0000000069BD288B: push    ecx; int
 * 0000000069BD288C: mov     ecx, _g_hinst; int
 * 0000000069BD2892: add     edx, 4235h
 * 0000000069BD2898: call    ??$TResourceStringAllocCopyEx@PAG@@YGJPAUHINSTANCE__@@IGP6GJPAXKPAPAG@Z12@Z; TResourceStringAllocCopyEx<ushort *>(HINSTANCE__ *,uint,ushort,long (*)(void *,ulong,ushort * *),void *,ushort * *)
 * 0000000069BD289D: mov     esi, eax
 * 0000000069BD289F: test    esi, esi
 * 0000000069BD28A1: jns     short loc_69BD28BA
 * 0000000069BD28A3: mov     edx, 0F64h
 * 0000000069BD28A8: mov     ecx, [ebp+4]
 * 0000000069BD28AB: push    esi; void *
 * 0000000069BD28AC: push    offset aShellShell32Co; "shell\\shell32\\confirmationui.cpp"
 * 0000000069BD28B1: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069BD28B6: mov     eax, esi
 * 0000000069BD28B8: jmp     short loc_69BD28BC
 * 0000000069BD28BA: xor     eax, eax
 * 0000000069BD28BC: pop     esi
 * 0000000069BD28BD: pop     ebp
 * 0000000069BD28BE: retn    8
 */
