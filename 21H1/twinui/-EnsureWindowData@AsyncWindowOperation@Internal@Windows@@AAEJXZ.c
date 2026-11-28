/*
 * XREFs of ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AAEJXZ @ 0x103B0E77
 * Callers:
 *     ?DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QAEJXZ @ 0x103B0DB5 (-DisableWindowNow@AsyncWindowOperation@Internal@Windows@@QAEJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??4?$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x101E24D0 (--4-$ComPtr@VCMouseGestureProvider@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AAPAUHWND__@@AAW4AsyncWindowOptions@34@AAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AAPAUHWND__@@AAW4AsyncWindowOptions@Internal@Windows@@AAVWeakRef@12@@Z @ 0x103AF341 (--$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AAPAUHWND__@@AAW4AsyncWindowOptions@.c)
 */

int __thiscall Windows::Internal::AsyncWindowOperation::EnsureWindowData(Windows::Internal::AsyncWindowOperation *this)
{
  int *v1; // edi
  char *v2; // eax
  int v3; // ecx
  int v5; // [esp+4h] [ebp-4h] BYREF

  v1 = (int *)((char *)this + 8);
  if ( !*((_DWORD *)this + 2) )
  {
    v2 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
                   &v5,
                   this,
                   (_DWORD *)this + 1,
                   (int)this + 12);
    Microsoft::WRL::ComPtr<CMouseGestureProvider>::operator=(v1, v2);
    v3 = v5;
    if ( v5 )
    {
      v5 = 0;
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
    }
  }
  return *v1 != 0 ? 0 : -2147024882;
}
