/*
 * XREFs of ??1?$function@$$A6GXABUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QAE@XZ @ 0x100EC733
 * Callers:
 *     ?RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMonitorManager@@@Z @ 0x100EB730 (-RuntimeClassInitialize@LauncherContract@@QAEJPAUIShellTargetingContractManager@@PAUIImmersiveMo.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ??1?$wnf_array_subscription_state@G@details@wil@@UAE@XZ @ 0x101E927A (--1-$wnf_array_subscription_state@G@details@wil@@UAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall wistd::function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void __stdcall (CreativeFramework::Triggers::WnfContentIdPathData const &)>(
        _DWORD *this)
{
  int v1; // edi
  int result; // eax

  v1 = this[16];
  if ( v1 )
    return (*(int (__thiscall **)(_DWORD))(*(_DWORD *)v1 + 12))(this[16]);
  return result;
}
