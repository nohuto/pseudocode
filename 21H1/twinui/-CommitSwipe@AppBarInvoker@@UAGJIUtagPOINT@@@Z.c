/*
 * XREFs of ?CommitSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x102352C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x102353ED (-FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?CommitSwipe@AppBarInvoker@@UAGJIUtagPOINT@@@Z @ 0x102352C0
 * Reason: Hex-Rays returned no pseudocode for 0x102352C0
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102352C0: mov     edi, edi
 * 00000000102352C2: push    ebp; char *
 * 00000000102352C3: mov     ebp, esp
 * 00000000102352C5: mov     ecx, [ebp+this]
 * 00000000102352C8: push    esi; unsigned int
 * 00000000102352C9: cmp     byte ptr [ecx+1Ch], 0
 * 00000000102352CD: jz      short loc_102352FE
 * 00000000102352CF: cmp     dword ptr [ecx+20h], 0
 * 00000000102352D3: jz      short loc_102352FE
 * 00000000102352D5: push    0
 * 00000000102352D7: push    1
 * 00000000102352D9: add     ecx, 0FFFFFFF4h
 * 00000000102352DC: call    ?FireEvent@AppBarInvoker@@AAEJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z; AppBarInvoker::FireEvent(EdgeGestureEventToTrigger,EDGEGESTURE_INVOCATION_KIND)
 * 00000000102352E1: mov     esi, eax
 * 00000000102352E3: test    esi, esi
 * 00000000102352E5: jns     short loc_102352FE
 * 00000000102352E7: mov     ecx, [ebp+4]
 * 00000000102352EA: mov     edx, 123h
 * 00000000102352EF: push    esi; void *
 * 00000000102352F0: push    offset aShellTwinuiEdg_2; "shell\\twinui\\edgeui\\lib\\appbarinvok"...
 * 00000000102352F5: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 00000000102352FA: mov     eax, esi
 * 00000000102352FC: jmp     short loc_10235300
 * 00000000102352FE: xor     eax, eax
 * 0000000010235300: pop     esi
 * 0000000010235301: pop     ebp
 * 0000000010235302: retn    10h
 */
