/*
 * XREFs of Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_9be13682c2e699f052e997bfb40691c4___ @ 0x101490E5
 * Callers:
 *     ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YGJPBGPAPAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x10352D04 (-LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YGJPBGPAPAU-$IAsyncOpe.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x10127A0F (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9be13682c2e699f052e997bfb40691c4___ @ 0x10149084 (Windows--Internal--COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows--Inte.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YGJ$$QAVComTaskPoolHandler@01@PAPAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x101BF3DF (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 */

int __stdcall Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_9be13682c2e699f052e997bfb40691c4___(
        int a1,
        int a2)
{
  void *v2; // eax
  void *v3; // eax

  v2 = operator new(0x1Cu);
  if ( v2 )
    v3 = Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9be13682c2e699f052e997bfb40691c4___(
           v2,
           a2);
  else
    v3 = 0;
  return Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
           0,
           v3);
}
