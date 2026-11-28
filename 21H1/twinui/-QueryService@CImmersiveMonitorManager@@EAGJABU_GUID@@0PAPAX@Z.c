/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EAGJABU_GUID@@0PAPAX@Z @ 0x100C3690
 * Callers:
 *     <none>
 * Callees:
 *     ?Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z @ 0x100A0D25 (-Unmarshal@GlobalInterfaceTable@@SGJKABU_GUID@@PAPAX@Z.c)
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIMarshal@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3E80 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIMarshal@@@Details@WRL.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x100C3EC0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIImmersiveMonitorNotif.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __stdcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  SID *v4; // eax
  const struct _GUID *v5; // edx
  unsigned int v6; // esi
  unsigned int Data1; // ecx
  int v8; // eax
  char *v9; // ebx
  int (__stdcall *v10)(_DWORD, _DWORD, _DWORD); // esi
  int v11; // ecx
  HRESULT Service; // edi
  char *v13; // ebx
  char *v14; // ebx
  int v15; // ecx
  RTL_SRWLOCK *v17; // ebx
  int v18; // eax
  int (__stdcall *v19)(RTL_SRWLOCK *, const struct _GUID *, void **); // esi
  IUnknown *Ptr; // esi
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // eax
  int v22; // ecx
  int CanCastTo; // eax
  int v24; // ecx
  int v25; // esi
  IUnknown *v26; // edx
  bool v27; // cf
  BYTE v28; // cl
  BYTE v29; // cl
  BYTE Data1_high; // cl
  const struct _GUID *v31; // [esp+0h] [ebp-24h]
  const struct _GUID *v32; // [esp+0h] [ebp-24h]
  const struct _GUID *v33; // [esp+0h] [ebp-24h]
  const struct _GUID *v34; // [esp+0h] [ebp-24h]
  void **v35; // [esp+4h] [ebp-20h]
  const struct _GUID *v36; // [esp+4h] [ebp-20h]
  const struct _GUID *v37; // [esp+4h] [ebp-20h]
  const struct _GUID *v38; // [esp+4h] [ebp-20h]
  IUnknown *punk; // [esp+14h] [ebp-10h] BYREF
  int v40; // [esp+20h] [ebp-4h]

  v4 = &SID_IImmersiveMonitorService;
  v5 = guidService;
  v6 = 12;
  *ppvOut = 0;
  while ( 1 )
  {
    Data1 = v5->Data1;
    if ( v5->Data1 != *(_DWORD *)&v4->Revision )
      break;
    v5 = (const struct _GUID *)((char *)v5 + 4);
    v4 = (SID *)((char *)v4 + 4);
    v27 = v6 < 4;
    v6 -= 4;
    if ( v27 )
      goto LABEL_4;
  }
  v27 = (unsigned __int8)Data1 < v4->Revision;
  if ( (_BYTE)Data1 == v4->Revision )
  {
    v28 = BYTE1(v5->Data1);
    v27 = v28 < v4->SubAuthorityCount;
    if ( v28 == v4->SubAuthorityCount )
    {
      v29 = BYTE2(v5->Data1);
      v27 = v29 < v4->IdentifierAuthority.Value[0];
      if ( v29 == v4->IdentifierAuthority.Value[0] )
      {
        Data1_high = HIBYTE(v5->Data1);
        v27 = Data1_high < v4->IdentifierAuthority.Value[1];
        if ( Data1_high == v4->IdentifierAuthority.Value[1] )
        {
LABEL_4:
          v8 = 0;
          goto LABEL_5;
        }
      }
    }
  }
  v8 = v27 ? -1 : 1;
LABEL_5:
  if ( v8 )
  {
    v17 = (RTL_SRWLOCK *)((char *)this - 20);
    v40 = 1;
    v18 = *((_DWORD *)this - 5);
    punk = 0;
    v19 = *(int (__stdcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))(v18 + 16);
    if ( v19 != CWRLObjectWithGITSite::GetSite )
    {
      ((void (__thiscall *)(int (__stdcall *)(RTL_SRWLOCK *, const struct _GUID *, void **), RTL_SRWLOCK *, GUID *, IUnknown **))v19)(
        v19,
        v17,
        &_GUID_00000000_0000_0000_c000_000000000046,
        &punk);
LABEL_35:
      v40 = 0;
      Service = IUnknown_QueryService(punk, guidService, riid, ppvOut);
      v40 = -1;
      v26 = punk;
      if ( punk )
      {
        punk = 0;
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v26->Release)(v26->Release, v26);
      }
      return Service;
    }
    punk = 0;
    AcquireSRWLockShared(v17 + 2);
    Ptr = (IUnknown *)v17[4].Ptr;
    if ( !Ptr )
    {
      v25 = (int)v17[3].Ptr;
LABEL_33:
      ReleaseSRWLockShared(v17 + 2);
      if ( v25 )
        GlobalInterfaceTable::Unmarshal((int)&_GUID_00000000_0000_0000_c000_000000000046, v25, &punk, v31, v35);
      goto LABEL_35;
    }
    QueryInterface = Ptr->QueryInterface;
    if ( (char *)QueryInterface != (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      ((void (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, IUnknown **))QueryInterface)(
        QueryInterface,
        Ptr,
        &_GUID_00000000_0000_0000_c000_000000000046,
        &punk);
      goto LABEL_32;
    }
    punk = 0;
    if ( InlineIsEqualGUID(v31, (const struct _GUID *)v35) || InlineIsEqualGUID(v31, (const struct _GUID *)v35) )
    {
      punk = Ptr;
      goto LABEL_31;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::CanCastTo(
                  v22,
                  &punk,
                  v22);
    if ( CanCastTo != -2147467262 )
      goto LABEL_26;
    Ptr += 4;
    if ( InlineIsEqualGUID(v31, (const struct _GUID *)v35) )
    {
      punk = Ptr;
      CanCastTo = 0;
    }
    else
    {
      Ptr += 5;
      if ( !InlineIsEqualGUID(v31, (const struct _GUID *)v35) )
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                      &Ptr[1],
                      v24,
                      &punk,
                      v24);
LABEL_26:
        Ptr = punk;
        goto LABEL_30;
      }
      punk = Ptr;
      CanCastTo = 0;
    }
LABEL_30:
    if ( CanCastTo >= 0 )
LABEL_31:
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))Ptr->AddRef)(Ptr->AddRef, Ptr);
LABEL_32:
    v25 = 0;
    goto LABEL_33;
  }
  v9 = (char *)this - 36;
  v10 = (int (__stdcall *)(_DWORD, _DWORD, _DWORD))**((_DWORD **)this - 9);
  if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
  {
    if ( InlineIsEqualGUID(v31, (const struct _GUID *)v35) )
    {
      *ppvOut = v9;
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
      return 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v32, v36) )
      {
        *ppvOut = v9;
        Service = 0;
      }
      else
      {
        Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::CanCastTo(
                    riid,
                    ppvOut,
                    v11);
        if ( Service == -2147467262 )
        {
          v13 = v9 + 16;
          if ( InlineIsEqualGUID(v33, v37) )
          {
            Service = 0;
            *ppvOut = v13;
          }
          else
          {
            v14 = v13 + 20;
            if ( InlineIsEqualGUID(v34, v38) )
            {
              *ppvOut = v14;
              Service = 0;
            }
            else
            {
              Service = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::CanCastTo(
                          v14 + 4,
                          riid,
                          ppvOut,
                          v15);
            }
          }
        }
        if ( Service < 0 )
          return Service;
      }
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*ppvOut + 4))(*(_DWORD *)(*(_DWORD *)*ppvOut + 4), *ppvOut);
    }
    return Service;
  }
  return ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), char *, const struct _GUID *, void **))v10)(
           v10,
           v9,
           riid,
           ppvOut);
}
