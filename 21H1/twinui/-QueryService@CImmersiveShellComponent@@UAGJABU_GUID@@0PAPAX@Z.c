/*
 * XREFs of ?QueryService@CImmersiveShellComponent@@UAGJABU_GUID@@0PAPAX@Z @ 0x100B8B80
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z @ 0x100B8910 (-QueryService@AgileProfferServiceImpl@@QAEJABU_GUID@@0PAPAX@Z.c)
 *     ?EnsurePositioner@CompactOverlayManager@@AAEJXZ @ 0x100B9961 (-EnsurePositioner@CompactOverlayManager@@AAEJXZ.c)
 *     ?OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100B9D20 (-OnApplicationViewChanged@CompactOverlayManager@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHA.c)
 * Callees:
 *     ?v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MAEJABU_GUID@@0PAPAX@Z @ 0x100B8E00 (-v_DelegatingQueryService@CImmersiveShellComponentWithGITSite@@MAEJABU_GUID@@0PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100FEC40 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10100D80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRu.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x10101110 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_10101110.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProviderInternal@@UISnapServiceProvider@@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011EA50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapServiceProv.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FEF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Ch_ea_1011FEF0.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

HRESULT __stdcall CImmersiveShellComponent::QueryService(
        CImmersiveShellComponent *this,
        GUID *guidService,
        IID *riid,
        void **ppvOut)
{
  CImmersiveShellComponentWithGITSite *v4; // ebx
  GUID *v5; // edx
  int (__thiscall *v6)(CImmersiveShellComponent *, const struct _GUID *, const struct _GUID *, void **); // edi
  void **v7; // ecx
  unsigned int v8; // edi
  int v9; // eax
  unsigned int v10; // esi
  unsigned int Data1; // ecx
  int v12; // eax
  char *v13; // edi
  int (__stdcall *v14)(_DWORD, _DWORD, _DWORD); // esi
  int Interface; // eax
  int v16; // ebx
  int (__stdcall *v17)(_DWORD); // esi
  HRESULT result; // eax
  HRESULT (__thiscall *v19)(IUnknown **, GUID *, IID *, void **); // esi
  bool v20; // cf
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // cl
  unsigned __int8 Data1_high; // cl
  unsigned int v24; // [esp+14h] [ebp-14h]
  int v25; // [esp+18h] [ebp-10h]

  v4 = (CImmersiveShellComponent *)((char *)this - 4);
  v5 = guidService;
  v6 = *(int (__thiscall **)(CImmersiveShellComponent *, const struct _GUID *, const struct _GUID *, void **))(*((_DWORD *)this - 1) + 36);
  if ( v6 == CImmersiveShellComponent::v_QueryService )
  {
    v7 = ppvOut;
    *ppvOut = 0;
  }
  else
  {
    result = v6((CImmersiveShellComponent *)((char *)this - 4), guidService, riid, ppvOut);
    if ( result >= 0 )
      return result;
    v7 = ppvOut;
    v5 = guidService;
  }
  v8 = 0;
  v24 = *((_DWORD *)this + 3);
  if ( v24 )
  {
    v9 = *((_DWORD *)this + 2);
    v25 = v9;
    while ( 1 )
    {
      v10 = 12;
      while ( 1 )
      {
        Data1 = v5->Data1;
        if ( v5->Data1 != *(_DWORD *)v9 )
          break;
        v5 = (GUID *)((char *)v5 + 4);
        v9 += 4;
        v20 = v10 < 4;
        v10 -= 4;
        if ( v20 )
          goto LABEL_8;
      }
      v20 = (unsigned __int8)Data1 < *(_BYTE *)v9;
      if ( (_BYTE)Data1 == *(_BYTE *)v9 )
      {
        v21 = BYTE1(v5->Data1);
        v20 = v21 < *(_BYTE *)(v9 + 1);
        if ( v21 == *(_BYTE *)(v9 + 1) )
        {
          v22 = BYTE2(v5->Data1);
          v20 = v22 < *(_BYTE *)(v9 + 2);
          if ( v22 == *(_BYTE *)(v9 + 2) )
          {
            Data1_high = HIBYTE(v5->Data1);
            v20 = Data1_high < *(_BYTE *)(v9 + 3);
            if ( Data1_high == *(_BYTE *)(v9 + 3) )
            {
LABEL_8:
              v12 = 0;
              goto LABEL_9;
            }
          }
        }
      }
      v12 = v20 ? -1 : 1;
LABEL_9:
      if ( !v12 )
        break;
      ++v8;
      v5 = guidService;
      v9 = v25 + 24;
      v25 += 24;
      if ( v8 >= v24 )
      {
        v7 = ppvOut;
        goto LABEL_25;
      }
    }
    v13 = *(char **)(*((_DWORD *)this + 2) + 24 * v8 + 16);
    if ( v13 )
    {
      (*(void (__thiscall **)(_DWORD, char *))(*(_DWORD *)v13 + 4))(*(_DWORD *)(*(_DWORD *)v13 + 4), v13);
    }
    else if ( this != (CImmersiveShellComponent *)4 )
    {
      (*(void (__thiscall **)(_DWORD, CImmersiveShellComponentWithGITSite *))(*(_DWORD *)v4 + 4))(
        *(_DWORD *)(*(_DWORD *)v4 + 4),
        v4);
      v13 = (char *)this - 4;
    }
    v14 = **(int (__stdcall ***)(_DWORD, _DWORD, _DWORD))v13;
    if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::QueryInterface(
                    v13,
                    riid,
                    ppvOut);
    }
    else if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::QueryInterface(
                    v13,
                    riid,
                    ppvOut);
    }
    else if ( v14 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::QueryInterface(
                    v13,
                    riid,
                    ppvOut);
    }
    else
    {
      Interface = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), char *, IID *, void **))v14)(
                    v14,
                    v13,
                    riid,
                    ppvOut);
    }
    v16 = Interface;
    v17 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v13 + 8);
    if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(v13);
      return v16;
    }
    else if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(v13);
      return v16;
    }
    else if ( v17 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapServiceProviderInternal,ISnapServiceProvider>::Release(v13);
      return v16;
    }
    else
    {
      ((void (__thiscall *)(_DWORD, char *))v17)(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
      return v16;
    }
  }
  else
  {
LABEL_25:
    v19 = *(HRESULT (__thiscall **)(IUnknown **, GUID *, IID *, void **))(*(_DWORD *)v4 + 48);
    if ( v19 == CImmersiveShellComponentWithSite::v_DelegatingQueryService )
    {
      return IUnknown_QueryService(*((IUnknown **)this - 2), v5, riid, v7);
    }
    else if ( (char *)v19 == (char *)CImmersiveShellComponentWithGITSite::v_DelegatingQueryService )
    {
      return CImmersiveShellComponentWithGITSite::v_DelegatingQueryService(v4, v5, riid, v7);
    }
    else
    {
      return v19((IUnknown **)v4, v5, riid, v7);
    }
  }
}
