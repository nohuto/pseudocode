/*
 * XREFs of ?PublishServices@CImmersiveShellComponent@@UAGJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101008C0
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z @ 0x10101E20 (-ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FEC40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssistControllerBase@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FED40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCSnapAssi.c)
 *     ?ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z @ 0x10100AB0 (-ProfferService@AgileProfferServiceImpl@@UAGJABU_GUID@@PAUIServiceProvider@@PAK@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadActionsGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10100EB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10100EB0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10100F50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10100F50.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10101110 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10101110.c)
 *     ?v_PublishServices@CShellExperienceManagerFactory@@UAEJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x101011D0 (-v_PublishServices@CShellExperienceManagerFactory@@UAEJPAUIServiceProvider@@PAUIProfferService@@.c)
 *     ?v_PublishServices@CImmersiveWindowMessageService@@EAEJPAUIServiceProvider@@PAUIProfferService@@@Z @ 0x10101200 (-v_PublishServices@CImmersiveWindowMessageService@@EAEJPAUIServiceProvider@@PAUIProfferService@@.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __stdcall CImmersiveShellComponent::PublishServices(
        CImmersiveShellComponent *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  int (__thiscall *v3)(CImmersiveWindowMessageService *__hidden, struct IServiceProvider *, struct IProfferService *); // esi
  int v4; // eax
  int v5; // edi
  unsigned int v6; // eax
  int v7; // edx
  struct IServiceProvider *v8; // eax
  _DWORD **v9; // ecx
  struct IServiceProvider *v10; // ecx
  int v11; // eax
  int v12; // ecx
  void (__thiscall *v14)(_DWORD, _DWORD, _DWORD, _DWORD); // esi
  const struct _GUID *v15; // [esp-Ch] [ebp-38h]
  unsigned int *v16; // [esp-4h] [ebp-30h]
  int (__stdcall *ProfferService)(AgileProfferServiceImpl *__hidden, const struct _GUID *, struct IServiceProvider *, unsigned int *); // [esp+10h] [ebp-1Ch]
  int v18; // [esp+14h] [ebp-18h]
  int v19; // [esp+18h] [ebp-14h]
  _DWORD v20[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v21; // [esp+28h] [ebp-4h]

  v3 = *(int (__thiscall **)(CImmersiveWindowMessageService *__hidden, struct IServiceProvider *, struct IProfferService *))(*(_DWORD *)this + 40);
  if ( v3 == CImmersiveWindowMessageService::v_PublishServices )
  {
    v4 = CImmersiveWindowMessageService::v_PublishServices(this, a2, a3);
  }
  else if ( v3 == CShellExperienceManagerFactory::v_PublishServices )
  {
    v4 = CShellExperienceManagerFactory::v_PublishServices(this, a2, a3);
  }
  else
  {
    v4 = v3(this, a2, a3);
  }
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0;
    v7 = 0;
    v18 = 0;
    v19 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 4) )
        break;
      v8 = 0;
      v20[0] = 0;
      v21 = 0;
      v9 = *(_DWORD ***)(v7 + *((_DWORD *)this + 3) + 16);
      if ( !v9 )
        goto LABEL_8;
      v14 = (void (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD))**v9;
      if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
          (int)v9,
          &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          v20);
      }
      else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture>::QueryInterface(
          v9,
          &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          v20);
      }
      else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadActionsGestureHandler,ITouchpadGesture>::QueryInterface(
          v9,
          &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          v20);
      }
      else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSnapAssistControllerBase>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CSnapAssistControllerBase>::QueryInterface(
          (int)v9,
          (int)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (int)v20);
      }
      else if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
          v9,
          &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          v20);
      }
      else
      {
        v14(v14, v9, &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa, v20);
      }
      v8 = (struct IServiceProvider *)v20[0];
      if ( !v20[0] )
      {
LABEL_8:
        if ( this != (CImmersiveShellComponent *)-4 )
        {
          (*(void (__thiscall **)(_DWORD, char *))(*((_DWORD *)this + 1) + 4))(
            *(_DWORD *)(*((_DWORD *)this + 1) + 4),
            (char *)this + 4);
          v8 = (struct IServiceProvider *)v20[0];
        }
        v10 = v8;
        v8 = (struct IServiceProvider *)((char *)this + 4);
        v20[0] = (char *)this + 4;
        if ( v10 )
        {
          ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IServiceProvider *))v10->Release)(
            v10->Release,
            v10);
          v8 = (struct IServiceProvider *)v20[0];
        }
      }
      v16 = (unsigned int *)(*((_DWORD *)this + 3) + v19 + 20);
      v15 = (const struct _GUID *)(*((_DWORD *)this + 3) + v19);
      ProfferService = (int (__stdcall *)(AgileProfferServiceImpl *__hidden, const struct _GUID *, struct IServiceProvider *, unsigned int *))a3->lpVtbl->ProfferService;
      v11 = ProfferService == AgileProfferServiceImpl::ProfferService
          ? AgileProfferServiceImpl::ProfferService((AgileProfferServiceImpl *)a3, v15, v8, v16)
          : ProfferService((AgileProfferServiceImpl *)a3, v15, v8, v16);
      v21 = -1;
      v5 = v11;
      v12 = v20[0];
      if ( v20[0] )
      {
        v20[0] = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
      v6 = v18 + 1;
      v7 = v19 + 24;
      ++v18;
      v19 += 24;
    }
    while ( v5 >= 0 );
  }
  return v5;
}
