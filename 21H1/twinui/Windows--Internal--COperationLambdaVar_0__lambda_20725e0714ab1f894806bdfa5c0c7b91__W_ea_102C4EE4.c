/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_20725e0714ab1f894806bdfa5c0c7b91___ @ 0x102C4EE4
 * Callers:
 *     ?_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x102C618A (-_CreateAsyncOperation@CLockScreenStatics@@AAEJPAUHWND__@@PBGPAPAU-$IAsyncOperation@W4Background.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0___::COperationLambdaVar_0__lambda_20725e0714ab1f894806bdfa5c0c7b91__Windows::Internal::CBasicResult_enum_Windows::ApplicationModel::Background::BackgroundAccessStatus_0_____lambda_20725e0714ab1f894806bdfa5c0c7b91___(
        _DWORD *this,
        _DWORD *a2)
{
  _DWORD *v3; // ecx
  _DWORD *v4; // edx
  unsigned int v6; // [esp+0h] [ebp-8h]
  void *(__thiscall *v7)(void *); // [esp+4h] [ebp-4h]

  *this = &CCrashDetector::CHandler::`vftable';
  v3 = this + 2;
  v4 = a2 + 1;
  this[1] = *a2;
  *v3 = 0;
  if ( v3 != a2 + 1 )
  {
    *v3 = *v4;
    *v4 = 0;
  }
  *this = &off_1001D38C;
  this[3] = 0;
  `vector constructor iterator'(
    4,
    this + 4,
    (char *)1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    v6,
    v7);
  this[3] = 0;
  return this;
}
