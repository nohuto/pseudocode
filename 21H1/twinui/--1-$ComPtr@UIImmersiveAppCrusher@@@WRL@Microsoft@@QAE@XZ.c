/*
 * XREFs of ??1?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@QAE@XZ @ 0x101B09D7
 * Callers:
 *     ?SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x100F5CE0 (-SubscribeToServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z @ 0x102DA0B0 (-UnsubscribeFromServices@MsaWindowManagerImpl@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __thiscall Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::~ComPtr<IImmersiveAppCrusher>(int *this)
{
  return Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease(this);
}
