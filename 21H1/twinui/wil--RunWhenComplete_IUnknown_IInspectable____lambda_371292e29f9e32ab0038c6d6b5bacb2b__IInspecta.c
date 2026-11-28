/*
 * XREFs of wil::RunWhenComplete_IUnknown_IInspectable____lambda_371292e29f9e32ab0038c6d6b5bacb2b__IInspectable___ @ 0x10133E62
 * Callers:
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     wil::details::RunWhenComplete_IUnknown_Windows::Foundation::IAsyncOperation_IInspectable_______lambda_371292e29f9e32ab0038c6d6b5bacb2b___ @ 0x10133D8E (wil--details--RunWhenComplete_IUnknown_Windows--Foundation--IAsyncOperation_IInspect_ea_10133D8E.c)
 */

/*
 * Hex-Rays decompilation failed for wil::RunWhenComplete_IUnknown_IInspectable____lambda_371292e29f9e32ab0038c6d6b5bacb2b__IInspectable___ @ 0x10133E62
 * Reason: Hex-Rays returned no pseudocode for 0x10133E62
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000010133E62: mov     edi, edi
 * 0000000010133E64: push    ebp; unsigned int
 * 0000000010133E65: mov     ebp, esp
 * 0000000010133E67: call    wil__details__RunWhenComplete_IUnknown_Windows__Foundation__IAsyncOperation_IInspectable_______lambda_371292e29f9e32ab0038c6d6b5bacb2b___
 * 0000000010133E6C: test    eax, eax
 * 0000000010133E6E: js      short loc_10133E72
 * 0000000010133E70: pop     ebp
 * 0000000010133E71: retn
 * 0000000010133E72: mov     ecx, [ebp+4]
 * 0000000010133E75: mov     edx, 5E1h
 * 0000000010133E7A: push    eax; void *
 * 0000000010133E7B: push    offset aOnecoreInterna_19; "onecore\\internal\\sdk\\inc\\wil\\opens"...
 * 0000000010133E80: call    ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z; wil::details::in1diag3::_Throw_Hr(void *,uint,char const *,long)
 * 0000000010133E85: int     3; Trap to Debugger
 */
