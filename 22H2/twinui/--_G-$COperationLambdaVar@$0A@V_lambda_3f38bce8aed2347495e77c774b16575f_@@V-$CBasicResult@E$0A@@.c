/*
 * XREFs of ??_G?$COperationLambdaVar@$0A@V_lambda_3f38bce8aed2347495e77c774b16575f_@@V?$CBasicResult@E$0A@@Internal@Windows@@$$V@Internal@Windows@@UEAAPEAXI@Z @ 0x18015C920
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180015818 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void *__fastcall Windows::Internal::COperationLambdaVar<0,_lambda_3f38bce8aed2347495e77c774b16575f_,Windows::Internal::CBasicResult<unsigned char,0>,>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  `vector destructor iterator'(
    (char *)a1 + 72,
    8LL,
    1LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::~WeakRef);
  CoTaskMemFree(*((LPVOID *)a1 + 6));
  CoTaskMemFree(*((LPVOID *)a1 + 1));
  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
