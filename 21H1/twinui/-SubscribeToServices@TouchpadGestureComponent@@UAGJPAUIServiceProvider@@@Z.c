/*
 * XREFs of ?SubscribeToServices@TouchpadGestureComponent@@UAGJPAUIServiceProvider@@@Z @ 0x100F7800
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetSettingsCache@TouchpadSettingsManager@@UAGJPAUIImmersiveSettingsCache@@@Z @ 0x100F7A00 (-SetSettingsCache@TouchpadSettingsManager@@UAGJPAUIImmersiveSettingsCache@@@Z.c)
 *     ?SetServiceProvider@TouchpadSettingsManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8590 (-SetServiceProvider@TouchpadSettingsManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall TouchpadGestureComponent::SubscribeToServices(
        TouchpadGestureComponent *this,
        struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  TouchpadSettingsManager *v4; // ecx
  int (__stdcall *v5)(TouchpadSettingsManager *__hidden, struct IServiceProvider *); // esi
  void *v6; // eax
  TouchpadSettingsManager *v7; // ecx
  int (__stdcall *v8)(TouchpadSettingsManager *__hidden, struct IImmersiveSettingsCache *); // esi
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-20h]
  const char *v12; // [esp+4h] [ebp-1Ch]
  int v13; // [esp+8h] [ebp-18h]
  struct IImmersiveSettingsCache *v14[3]; // [esp+10h] [ebp-10h] BYREF
  int v15; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v14[0] = 0;
  v15 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v14);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, struct IImmersiveSettingsCache **))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 dword_1003599C,
                 &_GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                 v14);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      55,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      v2,
      v11,
      v12,
      v13);
  }
  else
  {
    v4 = (TouchpadSettingsManager *)*((_DWORD *)this + 13);
    v5 = *(int (__stdcall **)(TouchpadSettingsManager *__hidden, struct IServiceProvider *))(*(_DWORD *)v4 + 32);
    if ( v5 == TouchpadSettingsManager::SetServiceProvider )
      v6 = (void *)TouchpadSettingsManager::SetServiceProvider(v4, a2);
    else
      v6 = (void *)((int (__thiscall *)(_DWORD, TouchpadSettingsManager *, struct IServiceProvider *))v5)(
                     *(_DWORD *)(*(_DWORD *)v4 + 32),
                     v4,
                     a2);
    v3 = v6;
    if ( (int)v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        56,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        v6,
        v11,
        v12,
        v13);
    }
    else
    {
      v7 = (TouchpadSettingsManager *)*((_DWORD *)this + 13);
      v8 = *(int (__stdcall **)(TouchpadSettingsManager *__hidden, struct IImmersiveSettingsCache *))(*(_DWORD *)v7 + 36);
      if ( v8 == TouchpadSettingsManager::SetSettingsCache )
        v9 = (void *)TouchpadSettingsManager::SetSettingsCache(v7, v14[0]);
      else
        v9 = (void *)((int (__thiscall *)(_DWORD, TouchpadSettingsManager *, struct IImmersiveSettingsCache *))v8)(
                       *(_DWORD *)(*(_DWORD *)v7 + 36),
                       v7,
                       v14[0]);
      v3 = v9;
      if ( (int)v9 < 0 )
        wil::details::in1diag3::Return_Hr(
          57,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
          v9,
          v11,
          v12,
          v13);
      else
        v3 = 0;
    }
  }
  v15 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v14);
  return v3;
}
