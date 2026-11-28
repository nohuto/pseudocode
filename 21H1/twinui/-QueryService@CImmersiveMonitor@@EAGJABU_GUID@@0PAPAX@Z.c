/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C2A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x100A0D25 (-Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z.c)
 *     ?QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z @ 0x100B8910 (-QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C3D80 (-CanCastTo@-$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Mi.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3E10 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ChainInterfaces@VAgi.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIMarshal@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3E80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIMarshal@@@Details@WRL.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3EC0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotif.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

int __stdcall CImmersiveMonitor::QueryService(
        CImmersiveMonitor *this,
        struct _GUID *guidService,
        struct _GUID *riid,
        void **ppvOut)
{
  GUID *v4; // edx
  unsigned int v5; // esi
  struct _GUID *v6; // ecx
  bool v7; // cf
  char *v8; // esi
  int (__stdcall *v9)(_DWORD, _DWORD, _DWORD); // ebx
  int CanCastTo; // edi
  int v11; // ecx
  void **v12; // esi
  int result; // eax
  RTL_SRWLOCK *v14; // ecx
  int v15; // eax
  int (*v16)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // esi
  _DWORD **Ptr; // esi
  void (__thiscall *v18)(_DWORD, _DWORD **, GUID *, unsigned int *); // ebx
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  unsigned int v22; // esi
  int (__thiscall *v23)(_DWORD, unsigned int, GUID *, _DWORD **); // ebx
  int v24; // ecx
  int v25; // ebx
  int v26; // ecx
  unsigned int v27; // esi
  unsigned int v28; // ebx
  int (__stdcall *v29)(_DWORD); // eax
  int (__stdcall *v30)(CImmersiveMonitorManager *, struct IImmersiveMonitor **); // esi
  _DWORD ***v31; // eax
  _DWORD **v32; // eax
  int v33; // eax
  const GUID *v34; // ebx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // edi
  int Service; // eax
  IUnknown *v37; // ecx
  unsigned int v38; // ecx
  void (__thiscall **v39)(_DWORD, RTL_SRWLOCK *, GUID *, IUnknown **); // esi
  HRESULT v40; // eax
  IUnknown *v41; // ecx
  _DWORD *v42; // ecx
  struct _GUID *v43; // [esp+0h] [ebp-34h]
  const struct _GUID *v44; // [esp+0h] [ebp-34h]
  const struct _GUID *v45; // [esp+0h] [ebp-34h]
  const struct _GUID *v46; // [esp+0h] [ebp-34h]
  struct _GUID *v47; // [esp+4h] [ebp-30h]
  const struct _GUID *v48; // [esp+4h] [ebp-30h]
  const struct _GUID *v49; // [esp+4h] [ebp-30h]
  const struct _GUID *v50; // [esp+4h] [ebp-30h]
  int v51; // [esp+14h] [ebp-20h]
  RTL_SRWLOCK *v52; // [esp+18h] [ebp-1Ch]
  IUnknown *punk; // [esp+1Ch] [ebp-18h] BYREF
  _DWORD *v54; // [esp+20h] [ebp-14h] BYREF
  unsigned int v55; // [esp+24h] [ebp-10h] BYREF
  int v56; // [esp+30h] [ebp-4h]

  v4 = &_GUID_880b26f8_9197_43d0_8045_8702d0d72000;
  v5 = 12;
  v6 = guidService;
  *ppvOut = 0;
  while ( v6->Data1 == v4->Data1 )
  {
    v6 = (struct _GUID *)((char *)v6 + 4);
    v4 = (GUID *)((char *)v4 + 4);
    v7 = v5 < 4;
    v5 -= 4;
    if ( v7 )
    {
      v8 = (char *)this - 64;
      v9 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))**((_DWORD **)this - 16);
      if ( v9 != Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
        return ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), char *, struct _GUID *, void **))v9)(
                 v9,
                 (char *)this - 64,
                 riid,
                 ppvOut);
      if ( InlineIsEqualGUID(v43, v47) )
      {
        *ppvOut = v8;
        (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
        return 0;
      }
      if ( InlineIsEqualGUID(v44, v48) )
      {
        *ppvOut = v8;
        CanCastTo = 0;
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*ppvOut + 4))(*(_DWORD *)(*(_DWORD *)*ppvOut + 4), *ppvOut);
        return CanCastTo;
      }
      if ( InlineIsEqualGUID(v45, v49) || (v8 += 16, InlineIsEqualGUID(v46, v50)) )
      {
        *ppvOut = v8;
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                      riid,
                      ppvOut);
        if ( CanCastTo < 0 )
        {
          v12 = ppvOut;
          CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::CanCastTo(
                        riid,
                        ppvOut,
                        v11);
          goto LABEL_14;
        }
      }
      v12 = ppvOut;
LABEL_14:
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)*v12 + 4))(*(_DWORD *)(*(_DWORD *)*v12 + 4), *v12);
      return CanCastTo;
    }
  }
  result = AgileProfferServiceImpl::QueryService((RTL_SRWLOCK *)this - 6, guidService, riid, ppvOut);
  CanCastTo = result;
  if ( result >= 0 )
    return result;
  v54 = 0;
  v14 = (RTL_SRWLOCK *)((char *)this - 48);
  v56 = 2;
  v52 = (RTL_SRWLOCK *)((char *)this - 48);
  v15 = *((_DWORD *)this - 12);
  v55 = 0;
  v16 = *(int (**)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))(v15 + 16);
  if ( v16 != CWRLObjectWithGITSite::GetSite )
  {
    ((void (__thiscall *)(int (*)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, unsigned int *))v16)(
      v16,
      v14,
      &_GUID_00000000_0000_0000_c000_000000000046,
      &v55);
    goto LABEL_40;
  }
  v55 = 0;
  v51 = 0;
  AcquireSRWLockShared(v14 + 2);
  Ptr = (_DWORD **)v52[4].Ptr;
  if ( !Ptr )
  {
    v51 = (int)v52[3].Ptr;
    goto LABEL_37;
  }
  v18 = (void (__thiscall *)(_DWORD, _DWORD **, GUID *, unsigned int *))**Ptr;
  if ( (char *)v18 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
  {
    v55 = 0;
    if ( InlineIsEqualGUID(v43, v47) || InlineIsEqualGUID(v43, v47) )
    {
      v55 = (unsigned int)Ptr;
LABEL_35:
      ((void (__thiscall *)(_DWORD, _DWORD **))(*Ptr)[1])((*Ptr)[1], Ptr);
      goto LABEL_37;
    }
    v20 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::CanCastTo(
            v19,
            &v55,
            v19);
    if ( v20 == -2147467262 )
    {
      Ptr += 4;
      if ( InlineIsEqualGUID(v43, v47) )
      {
        v55 = (unsigned int)Ptr;
        v20 = 0;
        goto LABEL_32;
      }
      Ptr += 5;
      if ( InlineIsEqualGUID(v43, v47) )
      {
        v55 = (unsigned int)Ptr;
        v20 = 0;
        goto LABEL_32;
      }
      v20 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
              Ptr + 1,
              &_GUID_00000000_0000_0000_c000_000000000046,
              &v55,
              v21);
    }
    Ptr = (_DWORD **)v55;
LABEL_32:
    if ( v20 < 0 )
      goto LABEL_37;
    goto LABEL_35;
  }
  v18(**Ptr, Ptr, &_GUID_00000000_0000_0000_c000_000000000046, &v55);
LABEL_37:
  ReleaseSRWLockShared(v52 + 2);
  if ( v51 )
    GlobalInterfaceTable::Unmarshal((int)&_GUID_00000000_0000_0000_c000_000000000046, v51, &v55, v43, (void **)v47);
LABEL_40:
  v56 = 1;
  v22 = v55;
  v23 = **(int (__thiscall ***)(_DWORD, unsigned int, GUID *, _DWORD **))v55;
  if ( (char *)v23 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
  {
    v54 = 0;
    if ( !InlineIsEqualGUID(v43, v47) )
    {
      if ( InlineIsEqualGUID(v43, v47) )
      {
        v54 = (_DWORD *)v22;
        v25 = 0;
LABEL_52:
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
        goto LABEL_55;
      }
      v25 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::CanCastTo(
              &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              &v54,
              v24);
      if ( v25 == -2147467262 )
      {
        v22 += 16;
        if ( InlineIsEqualGUID(v43, v47) )
        {
          v54 = (_DWORD *)v22;
          v25 = 0;
          goto LABEL_51;
        }
        v22 += 20;
        if ( InlineIsEqualGUID(v43, v47) )
        {
          v54 = (_DWORD *)v22;
          v25 = 0;
          goto LABEL_51;
        }
        v25 = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                v22 + 4,
                &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                &v54,
                v26);
      }
      v22 = (unsigned int)v54;
LABEL_51:
      if ( v25 < 0 )
        goto LABEL_55;
      goto LABEL_52;
    }
    v54 = (_DWORD *)v22;
    (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v22 + 4))(*(_DWORD *)(*(_DWORD *)v22 + 4), v22);
    v25 = 0;
  }
  else
  {
    v25 = v23(**(_DWORD **)v55, v55, &_GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v54);
  }
LABEL_55:
  LOBYTE(v56) = 0;
  v27 = v55;
  v28 = (unsigned int)v25 >> 31;
  punk = (IUnknown *)v55;
  if ( v55 )
  {
    v55 = 0;
    v29 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v27 + 8);
    if ( v29 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::Release )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)v43, (volatile int *)v47) )
      {
        (*(void (__thiscall **)(IUnknown *, int))(*(_DWORD *)v27 + 36))(punk, 1);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
            *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
            Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    else
    {
      ((void (__thiscall *)(int (__stdcall *)(_DWORD), unsigned int))v29)(v29, v27);
    }
  }
  if ( !(_BYTE)v28 )
  {
    v55 = 0;
    LOBYTE(v56) = 3;
    v30 = *(int (__stdcall **)(CImmersiveMonitorManager *, struct IImmersiveMonitor **))(*v54 + 32);
    if ( v30 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
    {
      v31 = (_DWORD ***)v54[45];
      CanCastTo = -2147023728;
      if ( !v31 )
        goto LABEL_68;
      v32 = *v31;
      if ( !v32 )
        goto LABEL_68;
      v33 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, unsigned int *))**v32)(
              **v32,
              v32,
              &_GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              &v55);
    }
    else
    {
      v33 = ((int (__thiscall *)(_DWORD, _DWORD *, unsigned int *))v30)(*(_DWORD *)(*v54 + 32), v54, &v55);
    }
    CanCastTo = v33;
LABEL_68:
    if ( CanCastTo < 0 )
    {
      v34 = guidService;
    }
    else
    {
      punk = 0;
      LOBYTE(v56) = 4;
      v34 = guidService;
      CanCastTo = (**(int (__thiscall ***)(_DWORD, unsigned int, GUID *, IUnknown **))v55)(
                    **(_DWORD **)v55,
                    v55,
                    &_GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    &punk);
      if ( CanCastTo >= 0 )
      {
        QueryInterface = punk->__vftable[10].QueryInterface;
        if ( (char *)QueryInterface == (char *)CImmersiveProxyMonitor::QueryConnectedObjects )
          Service = AgileProfferServiceImpl::QueryService((RTL_SRWLOCK *)&punk[1], guidService, riid, ppvOut);
        else
          Service = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, struct _GUID *, struct _GUID *, void **))QueryInterface)(
                      QueryInterface,
                      punk,
                      guidService,
                      riid,
                      ppvOut);
        CanCastTo = Service;
      }
      LOBYTE(v56) = 3;
      v37 = punk;
      if ( punk )
      {
        punk = 0;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v37->Release)(v37->Release, v37);
      }
    }
    LOBYTE(v56) = 0;
    v38 = v55;
    if ( v55 )
    {
      v55 = 0;
      (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v38 + 8))(*(_DWORD *)(*(_DWORD *)v38 + 8), v38);
    }
    goto LABEL_80;
  }
  v34 = guidService;
LABEL_80:
  if ( CanCastTo < 0 )
  {
    LOBYTE(v56) = 5;
    v39 = (void (__thiscall **)(_DWORD, RTL_SRWLOCK *, GUID *, IUnknown **))v52->Ptr;
    punk = 0;
    v39[4](v39[4], v52, &_GUID_00000000_0000_0000_c000_000000000046, &punk);
    v56 = 6;
    v40 = IUnknown_QueryService(punk, v34, riid, ppvOut);
    LOBYTE(v56) = 0;
    CanCastTo = v40;
    v41 = punk;
    if ( punk )
    {
      punk = 0;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v41->Release)(v41->Release, v41);
    }
  }
  v56 = -1;
  v42 = v54;
  if ( v54 )
  {
    v54 = 0;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(*v42 + 8))(*(_DWORD *)(*v42 + 8), v42);
  }
  return CanCastTo;
}
