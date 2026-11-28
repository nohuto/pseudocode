/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___::Run @ 0x10145400
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z @ 0x102F5F83 (-_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f178a8dfdfaeaf2ce80c0815ed0100b___::Run @ 0x10145400
 * Reason: Hex-Rays returned no pseudocode for 0x10145400
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010145400: mov     edi, edi
 * 0000000010145402: push    ebp; unsigned int
 * 0000000010145403: mov     ebp, esp
 * 0000000010145405: mov     ecx, [ebp+arg_0]
 * 0000000010145408: lea     eax, [ecx+10h]
 * 000000001014540B: mov     ecx, [ecx+0Ch]; this
 * 000000001014540E: push    eax; struct tagRECT *
 * 000000001014540F: call    ?_MoveWindowsInsideRect@NotesManager@@AAEJABUtagRECT@@@Z; NotesManager::_MoveWindowsInsideRect(tagRECT const &)
 * 0000000010145414: test    eax, eax
 * 0000000010145416: jns     short loc_1014542B
 * 0000000010145418: mov     ecx, [ebp+4]
 * 000000001014541B: mov     edx, 0CE6h
 * 0000000010145420: push    eax; void *
 * 0000000010145421: push    offset aShellTwinuiNot_0; "shell\\twinui\\notes\\notesmanager\\lib"...
 * 0000000010145426: call    ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::Return_Hr(void *,uint,char const *,long)
 * 000000001014542B: pop     ebp
 * 000000001014542C: retn    4
 */
