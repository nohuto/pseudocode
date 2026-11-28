/*
 * XREFs of _CxxThrowException_0 @ 0x18000D542
 * Callers:
 *     _ATL::CSid::LoadAccount_::_1_::catch$0 @ 0x18000DAC0 (_ATL--CSid--LoadAccount_--_1_--catch$0.c)
 *     ?Rethrow@details@wil@@YAXXZ @ 0x180019910 (-Rethrow@details@wil@@YAXXZ.c)
 *     ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18001B8A0 (-ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001F5CC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}
