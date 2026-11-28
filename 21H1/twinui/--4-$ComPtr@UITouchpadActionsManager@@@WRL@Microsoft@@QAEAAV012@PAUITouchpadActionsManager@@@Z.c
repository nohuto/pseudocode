/*
 * XREFs of ??4?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadActionsManager@@@Z @ 0x10124229
 * Callers:
 *     ?DelayInitialize@TouchpadActionsGestureHandler@@UAGJPAUITouchpadActionsManager@@@Z @ 0x10124210 (-DelayInitialize@TouchpadActionsGestureHandler@@UAGJPAUITouchpadActionsManager@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3 (-InternalRelease@-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

int *__thiscall Microsoft::WRL::ComPtr<ITouchpadActionsManager>::operator=(int *this, int a2)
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
    Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease(&v5);
  }
  return this;
}
