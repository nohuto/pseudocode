/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YGXABUFailureInfo@2@@Z @ 0x699821A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ResultException@wil@@QAE@ABUFailureInfo@1@@Z @ 0x6998163C (--0ResultException@wil@@QAE@ABUFailureInfo@1@@Z.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __cdecl __noreturn wil::details::ThrowResultExceptionInternal(wil::details *this)
{
  _BYTE pExceptionObject[108]; // [esp+0h] [ebp-6Ch] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVResultException_wil__);
}
