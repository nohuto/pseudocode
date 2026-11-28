/*
 * XREFs of ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18006D7DC
 * Callers:
 *     ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006CDC0 (-get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006CFE0 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18006D1F0 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006D440 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ??$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@@12@$$QEAPEAVCNarratorAudioChannelSetting@DataModel@SystemSettings@@@Z @ 0x180070EE0 (--$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@D.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v5; // al
  char *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  HRESULT Instance; // eax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+8h] BYREF
  SystemSettings::DataModel::CNarratorAudioChannelSetting *v18; // [rsp+48h] [rbp+10h] BYREF
  char v19; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    v5 = *((_BYTE *)this + 264);
    *((_BYTE *)this + 264) = 1;
    if ( v5 )
      return 0LL;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v18 = this;
    v6 = (char *)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient,SystemSettings::DataModel::CNarratorAudioChannelSetting *>(
                   &v17,
                   &v18);
    v7 = 0LL;
    if ( &v19 != v6 )
    {
      v7 = *(_QWORD *)v6;
      *(_QWORD *)v6 = 0LL;
    }
    v8 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = v7;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = (_QWORD *)((char *)this + 248);
    v11 = *((_QWORD *)this + 31);
    if ( v11 )
    {
      *v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    Instance = CoCreateInstance(
                 &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0LL,
                 0x17u,
                 &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 (LPVOID *)this + 31);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)Instance);
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v10 + 48LL))(*v10, *((_QWORD *)this + 32));
      v14 = retaddr;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorAudioChannelSetting *, SystemSettings::DataModel::CNarratorAudioChannelSetting *))(*(_QWORD *)this + 288LL))(
          this,
          this);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v14,
      (void *)0x3D7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v13);
    JUMPOUT(0x18006D940LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           a4);
  }
  return result;
}
