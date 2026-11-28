/*
 * XREFs of ?SetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180192590
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18018FC24 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191644 (-SetToolName@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPE.c)
 *     ?SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191784 (-SetRotateRight_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@System.c)
 *     ?SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801918C8 (-SetRotateLeft_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemS.c)
 *     ?SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191A08 (-SetClick_ModifierValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettin.c)
 *     ?SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191B4C (-SetRotateLeft_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSetti.c)
 *     ?SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@AEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191C9C (-SetClick_BaseValue@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180195844 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x1801969D8 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180196F90 (-GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPE.c)
 *     ?GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_ModifierKeyType@23@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801AC9C0 (-GetCustomActionItem_FromModifierKeyList@CustomActionUtilities@RadialControllerSettings@SystemSe.c)
 *     ?GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SA?AUCustomAction_BaseKeyType@23@PEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801AD39C (-GetCustomActionItem_FromBaseKeyList@CustomActionUtilities@RadialControllerSettings_ea_1801AD39C.c)
 *     ?SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustomAction_BaseKeyType@23@UCustomAction_ModifierKeyType@23@AEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x1801AD524 (-SetCustomActionVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJUCustom.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        HSTRING string,
        struct IInspectable *a3)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v7; // rax
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v12; // rax
  struct Windows::Foundation::IPropertyValue *v13; // rdi
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // r9
  const unsigned __int16 *v16; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int TriggersById; // eax
  __int64 v19; // rdx
  __int128 v20; // xmm6
  struct Windows::Data::Input::RadialControllerActionTriggers *v21; // rbx
  __int64 CustomActionItem_FromModifierKeyList; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v23; // rax
  unsigned __int64 v24; // r9
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  struct Windows::Foundation::IPropertyValue *v30; // rcx
  __int128 v32; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v33[16]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v34; // [rsp+58h] [rbp-9h] BYREF
  __int64 v35; // [rsp+68h] [rbp+7h]
  _BYTE v36[48]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  struct Windows::Foundation::IPropertyValue *v38; // [rsp+D8h] [rbp+77h] BYREF
  struct Windows::Data::Input::RadialControllerActionTriggers *v39; // [rsp+E0h] [rbp+7Fh] BYREF

  v38 = 0LL;
  lpVtbl = a3->lpVtbl;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v38);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 295LL;
LABEL_34:
    v24 = (unsigned int)v8;
    goto LABEL_35;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ToolName", -1, 0) != 2 )
  {
    v12 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v12, -1, L"RotateRight_BaseValue", -1, 0) != 2 )
    {
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v25, -1, L"RotateRight_ModifierValue", -1, 0) == 2 )
      {
        v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateRight_ModifierValue(
               this,
               v38);
        v9 = v8;
        if ( v8 < 0 )
        {
          v10 = 307LL;
          goto LABEL_34;
        }
      }
      else
      {
        v26 = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v26, -1, L"RotateLeft_BaseValue", -1, 0) == 2 )
        {
          v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_BaseValue(
                 this,
                 v38);
          v9 = v8;
          if ( v8 < 0 )
          {
            v10 = 311LL;
            goto LABEL_34;
          }
        }
        else
        {
          v27 = WindowsGetStringRawBuffer(string, 0LL);
          if ( CompareStringOrdinal(v27, -1, L"RotateLeft_ModifierValue", -1, 0) == 2 )
          {
            v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetRotateLeft_ModifierValue(
                   this,
                   v38);
            v9 = v8;
            if ( v8 < 0 )
            {
              v10 = 315LL;
              goto LABEL_34;
            }
          }
          else
          {
            v28 = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(v28, -1, L"Click_BaseValue", -1, 0) == 2 )
            {
              v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_BaseValue(
                     this,
                     v38);
              v9 = v8;
              if ( v8 < 0 )
              {
                v10 = 319LL;
                goto LABEL_34;
              }
            }
            else
            {
              v29 = WindowsGetStringRawBuffer(string, 0LL);
              if ( CompareStringOrdinal(v29, -1, L"Click_ModifierValue", -1, 0) == 2 )
              {
                v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetClick_ModifierValue(
                       this,
                       v38);
                v9 = v8;
                if ( v8 < 0 )
                {
                  v10 = 323LL;
                  goto LABEL_34;
                }
              }
            }
          }
        }
      }
      goto LABEL_36;
    }
    v13 = v38;
    v14 = InputDial::InputDialTelemetry::Provider();
    if ( *(_DWORD *)v14 > 5u
      && (*((_QWORD *)v14 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v14 + 3) & 0x200000000000LL) == *((_QWORD *)v14 + 3) )
    {
      v39 = (struct Windows::Data::Input::RadialControllerActionTriggers *)L"right";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v14,
        (unsigned __int8 *)dword_1802FBCF7,
        0LL,
        v15,
        (const WCHAR **)&v39);
    }
    v39 = 0LL;
    v16 = (const unsigned __int16 *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    TriggersById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                     Instance,
                     v16,
                     *((_DWORD *)this + 68),
                     &v39);
    v9 = TriggersById;
    if ( TriggersById >= 0 )
    {
      v20 = *(_OWORD *)SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromBaseKeyList(
                         v33,
                         v13);
      v21 = v39;
      CustomActionItem_FromModifierKeyList = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetCustomActionItem_FromModifierKeyList(
                                               v36,
                                               (char *)v39 + 24);
      v34 = *(_OWORD *)CustomActionItem_FromModifierKeyList;
      v35 = *(_QWORD *)(CustomActionItem_FromModifierKeyList + 16);
      v32 = v20;
      TriggersById = SystemSettings::RadialControllerSettings::CustomActionUtilities::SetCustomActionVector(
                       &v32,
                       &v34,
                       (char *)v21 + 24);
      v9 = TriggersById;
      if ( TriggersById >= 0 )
      {
        v23 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
        SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(v23);
        v9 = 0;
LABEL_17:
        if ( v9 < 0 )
        {
          v24 = (unsigned int)v9;
          v10 = 303LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v10,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
            (const char *)v24);
          goto LABEL_37;
        }
        goto LABEL_36;
      }
      v19 = 173LL;
    }
    else
    {
      v19 = 168LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)TriggersById);
    goto LABEL_17;
  }
  v8 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetToolName(this, v38);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 299LL;
    goto LABEL_34;
  }
LABEL_36:
  v9 = 0;
LABEL_37:
  v30 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return (unsigned int)v9;
}
