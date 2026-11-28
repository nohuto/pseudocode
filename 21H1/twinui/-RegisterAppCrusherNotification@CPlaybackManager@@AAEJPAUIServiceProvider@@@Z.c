/*
 * XREFs of ?RegisterAppCrusherNotification@CPlaybackManager@@AAEJPAUIServiceProvider@@@Z @ 0x100F85A9
 * Callers:
 *     ?SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z @ 0x100F8DD0 (-SubscribeToServices@CPlaybackManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ @ 0x100ABAFB (-InternalRelease@-$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Register@CAppCrusher@@UAGJPAUIImmersiveAppCrusherNotification@@PAK@Z @ 0x100F8620 (-Register@CAppCrusher@@UAGJPAUIImmersiveAppCrusherNotification@@PAK@Z.c)
 */

int __thiscall CPlaybackManager::RegisterAppCrusherNotification(CPlaybackManager *this, struct IServiceProvider *a2)
{
  int v3; // esi
  unsigned int *v4; // edi
  int (__stdcall *v5)(CAppCrusher *__hidden, struct IUnknown *, unsigned int *); // esi
  int v6; // eax
  struct IUnknown *v8; // [esp-8h] [ebp-18h]
  CAppCrusher *v9; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v4 = (unsigned int *)((char *)this + 120);
  if ( !*((_DWORD *)this + 30) )
  {
    v9 = 0;
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v9);
    v3 = ((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, int *, GUID *, CAppCrusher **))a2->QueryService)(
           a2->QueryService,
           a2,
           dword_10035B18,
           &_GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
           &v9);
    if ( v3 >= 0 )
    {
      v8 = (struct IUnknown *)((char *)this + 72);
      v5 = *(int (__stdcall **)(CAppCrusher *__hidden, struct IUnknown *, unsigned int *))(*(_DWORD *)v9 + 32);
      if ( v5 == CAppCrusher::Register )
        v6 = CAppCrusher::Register(v9, v8, v4);
      else
        v6 = ((int (__thiscall *)(_DWORD, CAppCrusher *, struct IUnknown *, unsigned int *))v5)(
               *(_DWORD *)(*(_DWORD *)v9 + 32),
               v9,
               v8,
               v4);
      v3 = v6;
    }
    Microsoft::WRL::ComPtr<IImmersiveAppCrusher>::InternalRelease((int *)&v9);
  }
  return v3;
}
