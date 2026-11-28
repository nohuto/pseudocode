/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___ @ 0x102C33BE
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_scalar_deleting_destructor_ @ 0x102C35F0 (Windows--Internal--COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__W_ea_102C35F0.c)
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

/*
 * Hex-Rays decompilation failed for Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::_COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___ @ 0x102C33BE
 * Reason: Hex-Rays returned no pseudocode for 0x102C33BE
 * Fallback: raw IDA disassembly follows.
 *
 * 00000000102C33BE: mov     edi, edi
 * 00000000102C33C0: push    edi; unsigned int
 * 00000000102C33C1: push    offset ??1_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_@@QAE@XZ; wil::TraceLoggingProvider *
 * 00000000102C33C6: mov     edi, ecx
 * 00000000102C33C8: push    1; void *
 * 00000000102C33CA: push    4
 * 00000000102C33CC: pop     edx
 * 00000000102C33CD: lea     ecx, [edi+10h]
 * 00000000102C33D0: call    ??_I@YGXPAXIIP6EX0@Z@Z; `vector destructor iterator'(void *,uint,uint,void (*)(void *))
 * 00000000102C33D5: mov     ecx, [edi+8]
 * 00000000102C33D8: test    ecx, ecx
 * 00000000102C33DA: jz      short loc_102C33F2
 * 00000000102C33DC: and     dword ptr [edi+8], 0
 * 00000000102C33E0: mov     eax, [ecx]
 * 00000000102C33E2: push    esi
 * 00000000102C33E3: push    ecx
 * 00000000102C33E4: mov     esi, [eax+8]
 * 00000000102C33E7: mov     ecx, esi; this
 * 00000000102C33E9: call    ds:___guard_check_icall_fptr; wil::TraceLoggingProvider::Initialize(void) ...
 * 00000000102C33EF: call    esi
 * 00000000102C33F1: pop     esi
 * 00000000102C33F2: mov     dword ptr [edi], offset ??_7CHandler@CCrashDetector@@6B@; const CCrashDetector::CHandler::`vftable'
 * 00000000102C33F8: pop     edi
 * 00000000102C33F9: retn
 */
