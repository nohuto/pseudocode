/*
 * XREFs of ?SubscribeToServices@TouchpadActionsComponent@@UAGJPAUIServiceProvider@@@Z @ 0x10101A70
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetServiceProvider@TouchpadVolumeGestureHandler@@UAGJPAUIServiceProvider@@@Z @ 0x101018B0 (-SetServiceProvider@TouchpadVolumeGestureHandler@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?SetServiceProvider@TouchpadActionsManager@@UAGJPAUIServiceProvider@@@Z @ 0x10101930 (-SetServiceProvider@TouchpadActionsManager@@UAGJPAUIServiceProvider@@@Z.c)
 */

void *__stdcall TouchpadActionsComponent::SubscribeToServices(
        TouchpadActionsComponent *this,
        struct IServiceProvider *a2)
{
  TouchpadActionsManager *v2; // ecx
  void *(__stdcall *v3)(TouchpadActionsManager *, struct IServiceProvider *); // esi
  void *v4; // eax
  void *v5; // esi
  TouchpadVolumeGestureHandler *v6; // ecx
  void *(__stdcall *v7)(TouchpadVolumeGestureHandler *, struct IServiceProvider *); // esi
  void *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  int v12; // [esp+8h] [ebp-4h]
  int retaddr; // [esp+10h] [ebp+4h]

  v2 = (TouchpadActionsManager *)*((_DWORD *)this + 16);
  v3 = *(void *(__stdcall **)(TouchpadActionsManager *, struct IServiceProvider *))(*(_DWORD *)v2 + 16);
  if ( v3 == TouchpadActionsManager::SetServiceProvider )
    v4 = TouchpadActionsManager::SetServiceProvider(v2, a2);
  else
    v4 = (void *)((int (__thiscall *)(_DWORD, TouchpadActionsManager *, struct IServiceProvider *))v3)(
                   *(_DWORD *)(*(_DWORD *)v2 + 16),
                   v2,
                   a2);
  v5 = v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      54,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
      v4,
      v10,
      v11,
      v12);
  }
  else
  {
    v6 = (TouchpadVolumeGestureHandler *)*((_DWORD *)this + 15);
    v7 = *(void *(__stdcall **)(TouchpadVolumeGestureHandler *, struct IServiceProvider *))(*(_DWORD *)v6 + 12);
    if ( v7 == TouchpadVolumeGestureHandler::SetServiceProvider )
      v8 = TouchpadVolumeGestureHandler::SetServiceProvider(v6, a2);
    else
      v8 = (void *)((int (__thiscall *)(_DWORD, TouchpadVolumeGestureHandler *, struct IServiceProvider *))v7)(
                     *(_DWORD *)(*(_DWORD *)v6 + 12),
                     v6,
                     a2);
    v5 = v8;
    if ( (int)v8 >= 0 )
      return 0;
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
      v8,
      v10,
      v11,
      v12);
  }
  return v5;
}
