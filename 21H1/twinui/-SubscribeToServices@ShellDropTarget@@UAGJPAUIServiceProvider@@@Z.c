/*
 * XREFs of ?SubscribeToServices@ShellDropTarget@@UAGJPAUIServiceProvider@@@Z @ 0x10110C90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ @ 0x10103BCC (-InternalRelease@-$ComPtr@UIGlobalRudeWindowNotificationService@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?DragViewEventSource_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10110D7D (-DragViewEventSource_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10110F30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragView.c)
 *     ?Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z @ 0x101110B0 (-Initialize@DragViewEventSource@@UAGJPAUIDragViewEventHandler@@@Z.c)
 *     ?DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10111207 (-DragViewTracker_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall ShellDropTarget::SubscribeToServices(ShellDropTarget *this, struct IServiceProvider *a2)
{
  void *v2; // eax
  void *v3; // esi
  void *Instance; // eax
  int (__stdcall *v5)(DragViewEventSource *__hidden, struct IDragViewEventHandler *); // esi
  void *v6; // eax
  int v7; // ecx
  int (__thiscall *v8)(_DWORD, DragViewEventSource *, GUID *, char *); // esi
  void *Interface; // eax
  int v10; // ecx
  void *v11; // eax
  struct IDragViewEventHandler *v13; // [esp-4h] [ebp-24h]
  char *v14; // [esp-4h] [ebp-24h]
  const struct _GUID *v15; // [esp+0h] [ebp-20h]
  const struct _GUID *v16; // [esp+0h] [ebp-20h]
  unsigned int v17; // [esp+0h] [ebp-20h]
  char *v18; // [esp+4h] [ebp-1Ch]
  char *v19; // [esp+4h] [ebp-1Ch]
  const char *v20; // [esp+4h] [ebp-1Ch]
  int v21; // [esp+8h] [ebp-18h]
  DragViewEventSource *v22[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 19);
  v2 = (void *)((int (__thiscall *)(HRESULT (__cdecl *)(IServiceProvider *__hidden, const GUID *, const IID *, void **), struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
                 a2->QueryService,
                 a2,
                 &_GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7,
                 &_GUID_4b2a4af0_50dc_4266_b0ae_1d4013d069b7,
                 (char *)this + 76);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      60,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
      v2,
      (unsigned int)v15,
      v18,
      v21);
  }
  else
  {
    v22[0] = 0;
    v22[3] = 0;
    Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease((int *)v22);
    Instance = (void *)DragViewEventSource_CreateInstance(v15, (void **)v18);
    v3 = Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        64,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
        Instance,
        (unsigned int)v16,
        v19,
        v21);
    }
    else
    {
      v13 = (struct IDragViewEventHandler *)*((_DWORD *)this + 19);
      v5 = *(int (__stdcall **)(DragViewEventSource *__hidden, struct IDragViewEventHandler *))(*(_DWORD *)v22[0] + 12);
      if ( v5 == DragViewEventSource::Initialize )
        v6 = (void *)DragViewEventSource::Initialize(v22[0], v13);
      else
        v6 = (void *)((int (__thiscall *)(_DWORD, DragViewEventSource *, struct IDragViewEventHandler *))v5)(
                       *(_DWORD *)(*(_DWORD *)v22[0] + 12),
                       v22[0],
                       v13);
      v3 = v6;
      if ( (int)v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          65,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
          v6,
          (unsigned int)v16,
          v19,
          v21);
      }
      else
      {
        v7 = *((_DWORD *)this + 17);
        if ( v7 )
        {
          *((_DWORD *)this + 17) = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
        v14 = (char *)this + 68;
        v8 = **(int (__thiscall ***)(_DWORD, DragViewEventSource *, GUID *, char *))v22[0];
        if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::QueryInterface )
          Interface = (void *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::QueryInterface(
                                v22[0],
                                &_GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd,
                                v14);
        else
          Interface = (void *)v8(**(_DWORD **)v22[0], v22[0], &_GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd, v14);
        v3 = Interface;
        if ( (int)Interface < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            66,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
            Interface,
            (unsigned int)v16,
            v19,
            v21);
        }
        else
        {
          v10 = *((_DWORD *)this + 18);
          if ( v10 )
          {
            *((_DWORD *)this + 18) = 0;
            (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
          }
          v11 = (void *)DragViewTracker_CreateInstance(v16, (void **)v19);
          v3 = v11;
          if ( (int)v11 < 0 )
            wil::details::in1diag3::Return_Hr(
              68,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\dragdrop\\lib\\shelldragtarget.cpp",
              v11,
              v17,
              v20,
              v21);
          else
            v3 = 0;
        }
      }
    }
    Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService>::InternalRelease((int *)v22);
  }
  return v3;
}
