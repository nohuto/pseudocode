/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z @ 0x69981C75
 * Callers:
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x69981DC0 (-ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z.c)
 *     ?ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z @ 0x69981F10 (-ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z @ 0x69A1DB95 (-GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z.c)
 */

/*
 * Hex-Rays decompilation failed for ?MaybeGetExceptionString@details@wil@@YGXABVResultException@2@PAGI@Z @ 0x69981C75
 * Reason: Hex-Rays returned no pseudocode for 0x69981C75
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000069981C75: mov     edi, edi
 * 0000000069981C77: push    ebp; unsigned int
 * 0000000069981C78: mov     ebp, esp
 * 0000000069981C7A: push    esi; unsigned __int16 *
 * 0000000069981C7B: mov     esi, edx
 * 0000000069981C7D: test    esi, esi
 * 0000000069981C7F: jz      short loc_69981C8F
 * 0000000069981C81: mov     edx, [ebp+this]
 * 0000000069981C84: lea     eax, [ecx+0Ch]
 * 0000000069981C87: push    eax; this
 * 0000000069981C88: mov     ecx, esi
 * 0000000069981C8A: call    ?GetFailureLogString@wil@@YGJPAGIABUFailureInfo@1@@Z; wil::GetFailureLogString(ushort *,uint,wil::FailureInfo const &)
 * 0000000069981C8F: pop     esi
 * 0000000069981C90: pop     ebp
 * 0000000069981C91: retn    4
 */
