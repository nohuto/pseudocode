/*
 * XREFs of ?SetVisiblePinCapacity@CPinnedPeopleList@@UAGJI@Z @ 0x69B37FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IAEXI@Z @ 0x69B38358 (-_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IAEXI@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?SetVisiblePinCapacity@CPinnedPeopleList@@UAGJI@Z @ 0x69B37FB0
 * Reason: Hex-Rays returned no pseudocode for 0x69B37FB0
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069B37FB0: mov     edi, edi
 * 0000000069B37FB2: push    ebp; char *
 * 0000000069B37FB3: mov     ebp, esp
 * 0000000069B37FB5: mov     eax, [ebp+this]
 * 0000000069B37FB8: push    esi; unsigned int
 * 0000000069B37FB9: push    [ebp+arg_4]
 * 0000000069B37FBC: mov     ecx, [eax+1Ch]
 * 0000000069B37FBF: push    offset aTaskbarcapacit; "TaskbarCapacity"
 * 0000000069B37FC4: push    offset aSoftwareMicros_27; "Software\\Microsoft\\Windows\\CurrentVe"...
 * 0000000069B37FC9: push    80000001h; unsigned int
 * 0000000069B37FCE: mov     eax, [ecx]
 * 0000000069B37FD0: push    ecx; void *
 * 0000000069B37FD1: mov     esi, [eax+18h]
 * 0000000069B37FD4: mov     ecx, esi
 * 0000000069B37FD6: call    ds:___guard_check_icall_fptr; __empty_global_delete(void *,uint) ...
 * 0000000069B37FDC: call    esi
 * 0000000069B37FDE: mov     esi, eax
 * 0000000069B37FE0: test    esi, esi
 * 0000000069B37FE2: jns     short loc_69B37FFB
 * 0000000069B37FE4: mov     ecx, [ebp+4]
 * 0000000069B37FE7: mov     edx, 1EDh
 * 0000000069B37FEC: push    esi; void *
 * 0000000069B37FED: push    offset aOnecoreuapInte_52; "onecoreuap\\internal\\shell\\inc\\priva"...
 * 0000000069B37FF2: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 0000000069B37FF7: mov     eax, esi
 * 0000000069B37FF9: jmp     short loc_69B38005
 * 0000000069B37FFB: push    [ebp+arg_4]; unsigned int
 * 0000000069B37FFE: call    ?_NotifyListenersOfVisibleCapacityChanged@CPinnedPeopleList@@IAEXI@Z; CPinnedPeopleList::_NotifyListenersOfVisibleCapacityChanged(uint)
 * 0000000069B38003: xor     eax, eax
 * 0000000069B38005: pop     esi
 * 0000000069B38006: pop     ebp
 * 0000000069B38007: retn    8
 */
