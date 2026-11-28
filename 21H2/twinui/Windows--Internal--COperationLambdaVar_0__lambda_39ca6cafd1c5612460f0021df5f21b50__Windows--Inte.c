/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_39ca6cafd1c5612460f0021df5f21b50___ @ 0x18035B55C
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_39ca6cafd1c5612460f0021df5f21b50___ @ 0x18035B680 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800BA6E0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_39ca6cafd1c5612460f0021df5f21b50__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_39ca6cafd1c5612460f0021df5f21b50___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  *(_QWORD *)(a1 + 16) = a2[1];
  *(_QWORD *)(a1 + 24) = a2[2];
  v3 = *a2;
  *a2 = 0LL;
  a2[2] = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(a1 + 8) = v3;
  *(_BYTE *)(a1 + 32) = 0;
  *((_BYTE *)a2 + 24) = 1;
  *(_QWORD *)a1 = off_180485D60;
  *(_DWORD *)(a1 + 40) = 0;
  `eh vector constructor iterator'(
    (void *)(a1 + 48),
    8uLL,
    1,
    (void (*)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (*)(void *))Microsoft::WRL::WeakRef::~WeakRef);
  *(_DWORD *)(a1 + 40) = 0;
  return a1;
}
