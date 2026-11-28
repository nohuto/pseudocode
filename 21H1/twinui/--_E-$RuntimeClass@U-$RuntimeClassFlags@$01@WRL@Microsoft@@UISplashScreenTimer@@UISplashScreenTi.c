/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreenTimer@@UISplashScreenTimerExtra@@@WRL@Microsoft@@UAEPAXI@Z @ 0x101C10E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra>::`vector deleting destructor'(
        _DWORD *this,
        char a2)
{
  this[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
