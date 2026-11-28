/*
 * XREFs of wil::details::lambda_call__lambda_5c75976ac4778bd9ff9d276a247a4732___::_lambda_call__lambda_5c75976ac4778bd9ff9d276a247a4732___ @ 0x1802AA544
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x1802D874D (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call__lambda_5c75976ac4778bd9ff9d276a247a4732___::_lambda_call__lambda_5c75976ac4778bd9ff9d276a247a4732___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
