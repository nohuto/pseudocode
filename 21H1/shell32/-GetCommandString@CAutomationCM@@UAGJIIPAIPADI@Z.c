/*
 * XREFs of ?GetCommandString@CAutomationCM@@UAGJIIPAIPADI@Z @ 0x69B874F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyA@@YGJPADIPBD@Z @ 0x69961D18 (-StringCchCopyA@@YGJPADIPBD@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?GetCommandString@CAutomationCM@@UAGJIIPAIPADI@Z @ 0x69B874F0
 * Reason: Hex-Rays returned no pseudocode for 0x69B874F0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B874F0: mov     edi, edi
 * 0000000069B874F2: push    ebp; unsigned int
 * 0000000069B874F3: mov     ebp, esp
 * 0000000069B874F5: mov     eax, [ebp+this]
 * 0000000069B874F8: cmp     dword ptr [eax+24h], 0
 * 0000000069B874FC: jnz     short loc_69B87505
 * 0000000069B874FE: mov     eax, 80004005h
 * 0000000069B87503: jmp     short loc_69B87551
 * 0000000069B87505: cmp     [ebp+arg_8], 0
 * 0000000069B87509: jz      short loc_69B87530
 * 0000000069B8750B: cmp     [ebp+arg_8], 4
 * 0000000069B8750F: jnz     short loc_69B8754C
 * 0000000069B87511: mov     eax, [ebp+arg_4]
 * 0000000069B87514: cmp     eax, 2
 * 0000000069B87517: jnb     short loc_69B8754C
 * 0000000069B87519: push    [ebp+cwchBuf]; cwchBuf
 * 0000000069B8751C: push    [ebp+pwszDst]; pwszDst
 * 0000000069B8751F: push    ds:off_69828170[eax*4]; pszSrc
 * 0000000069B87526: call    ds:__imp__SHAnsiToUnicode@12; SHAnsiToUnicode(x,x,x)
 * 0000000069B8752C: xor     eax, eax
 * 0000000069B8752E: jmp     short loc_69B87551
 * 0000000069B87530: mov     eax, [ebp+arg_4]
 * 0000000069B87533: cmp     eax, 2
 * 0000000069B87536: jnb     short loc_69B8754C
 * 0000000069B87538: push    ds:off_69828170[eax*4]; char *
 * 0000000069B8753F: mov     edx, [ebp+cwchBuf]
 * 0000000069B87542: mov     ecx, [ebp+pwszDst]
 * 0000000069B87545: call    ?StringCchCopyA@@YGJPADIPBD@Z; StringCchCopyA(char *,uint,char const *)
 * 0000000069B8754A: jmp     short loc_69B87551
 * 0000000069B8754C: mov     eax, 80004001h
 * 0000000069B87551: pop     ebp
 * 0000000069B87552: retn    18h
 */
