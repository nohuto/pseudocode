/*
 * XREFs of ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x180092C14
 * Callers:
 *     ?get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180092B30 (-get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ @ 0x180092B70 (-GetValue@CNetShowEstimatedData@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180092BF0 (-HandleNotification@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAXUListenerCallbackEventD.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A07E8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z @ 0x1800A32E4 (-GetDataUsageHelper@@YAJW4_WCM_MEDIA_TYPE@@AEBU_GUID@@PEAPEAUIDataUsage@@PEAPEAUHINSTANCE__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::_Initialize(
        SystemSettings::DataModel::CNetShowEstimatedData *this)
{
  __int64 v2; // rax
  int WcmProperties; // edi
  __int64 v4; // rax
  __int64 *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 31),
      (__int64)this);
  }
  v2 = *((_QWORD *)this + 15);
  *(_WORD *)((char *)this + 241) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    *((_QWORD *)this + 31),
                    *(unsigned int *)(v2 + 32),
                    (char *)this + 256);
  if ( WcmProperties >= 0 )
  {
    v4 = *((_QWORD *)this + 15);
    if ( *(_DWORD *)(v4 + 32) == 3 || (unsigned int)(*((_DWORD *)this + 69) - 2) <= 1 )
    {
      v5 = (__int64 *)((char *)this + 840);
      v6 = *((_QWORD *)this + 105);
      if ( v6 )
      {
        *v5 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        v4 = *((_QWORD *)this + 15);
      }
      WcmProperties = GetDataUsageHelper(
                        *(unsigned int *)(v4 + 32),
                        (char *)this + 256,
                        (char *)this + 840,
                        (char *)this + 848);
      if ( WcmProperties >= 0 )
      {
        v7 = *v5;
        *((_BYTE *)this + 241) = 1;
        WcmProperties = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v9);
        if ( WcmProperties >= 0 )
          *((_BYTE *)this + 242) = v9 == 1;
      }
    }
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this + 32),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this + 32),
    L"IsApplicable");
  return (unsigned int)WcmProperties;
}
