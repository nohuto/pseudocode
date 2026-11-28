/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0fc12616286c657bd9730b4e3c7a98c0___ @ 0x10136B67
 * Callers:
 *     ?Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x102508F0 (-Execute@CPenWorkspaceExperienceManager@@UAGJPAPAU-$IAsyncOperation@_N@Foundation@Windows@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_0fc12616286c657bd9730b4e3c7a98c0___ @ 0x10136457 (Windows--Internal--COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows--Inte.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YGJ$$QAVComTaskPoolHandler@01@PAPAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x101BF3DF (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 */

int __stdcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0fc12616286c657bd9730b4e3c7a98c0___(
        int a1,
        char *a2)
{
  char *v2; // eax
  char *v3; // edx

  v2 = (char *)operator new(0x10u);
  v3 = 0;
  if ( v2 )
    v3 = Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_0fc12616286c657bd9730b4e3c7a98c0___(
           v2,
           a2);
  return Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
           1,
           v3);
}
