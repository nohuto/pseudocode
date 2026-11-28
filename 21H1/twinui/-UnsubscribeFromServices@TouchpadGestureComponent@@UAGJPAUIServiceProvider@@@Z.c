/*
 * XREFs of ?UnsubscribeFromServices@TouchpadGestureComponent@@UAGJPAUIServiceProvider@@@Z @ 0x103B8E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ @ 0x1011FEC7 (-InternalRelease@-$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __stdcall TouchpadGestureComponent::UnsubscribeFromServices(
        TouchpadGestureComponent *this,
        struct IServiceProvider *a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 12);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 12))(*(_DWORD *)(*(_DWORD *)v2 + 12), v2);
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager>::InternalRelease((int *)this + 13);
  return 0;
}
