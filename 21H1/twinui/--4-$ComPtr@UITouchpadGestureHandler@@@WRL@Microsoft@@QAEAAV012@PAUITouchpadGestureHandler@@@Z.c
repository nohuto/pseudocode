/*
 * XREFs of ??4?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadGestureHandler@@@Z @ 0x100EB350
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z @ 0x100EB18F (-RuntimeClassInitialize@TouchpadGestureInputProvider@@QAEJPAUITouchpadGestureHandler@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::operator=(int *this, int a2)
{
  int v3; // eax
  int v5; // [esp+8h] [ebp-4h] BYREF

  v3 = *this;
  if ( *this != a2 )
  {
    if ( a2 )
    {
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
      v3 = *this;
    }
    v5 = v3;
    *this = a2;
    Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&v5);
  }
  return this;
}
