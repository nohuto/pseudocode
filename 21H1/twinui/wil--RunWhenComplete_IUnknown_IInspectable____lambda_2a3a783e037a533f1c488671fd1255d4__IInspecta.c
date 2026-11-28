/*
 * XREFs of wil::RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspectable___ @ 0x10133E3E
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_2a3a783e037a533f1c488671fd1255d4___ @ 0x10133CDE (wil--details--RunWhenComplete_IUnknown_Windows--Foundation--IAsyncOperation_IInspectable_______l.c)
 */

/*
 * Hex-Rays decompilation failed for wil::RunWhenComplete_IUnknown_IInspectable____lambda_2a3a783e037a533f1c488671fd1255d4__IInspectable___ @ 0x10133E3E
 * Reason: Hex-Rays returned no pseudocode for 0x10133E3E
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010133E3E: mov     edi, edi
 * 0000000010133E40: push    ebp; unsigned int
 * 0000000010133E41: mov     ebp, esp
 * 0000000010133E43: call    wil__details__RunWhenComplete_IUnknown_Windows__Foundation__IAsyncOperation_IInspectable_______lambda_2a3a783e037a533f1c488671fd1255d4___
 * 0000000010133E48: test    eax, eax
 * 0000000010133E4A: js      short loc_10133E4E
 * 0000000010133E4C: pop     ebp
 * 0000000010133E4D: retn
 * 0000000010133E4E: mov     ecx, [ebp+4]
 * 0000000010133E51: mov     edx, 5E1h
 * 0000000010133E56: push    eax; void *
 * 0000000010133E57: push    offset aOnecoreInterna_19; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 0000000010133E5C: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 0000000010133E61: int     3; Trap to Debugger
 */
