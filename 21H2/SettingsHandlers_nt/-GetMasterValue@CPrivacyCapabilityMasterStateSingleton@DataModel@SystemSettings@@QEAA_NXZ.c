/*
 * XREFs of ?GetMasterValue@CPrivacyCapabilityMasterStateSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800A5BAC
 * Callers:
 *     SystemSettings::DataModel::PrivacyCapabilityMasterStateSingletonWnfCallback @ 0x1800A59C0 (SystemSettings--DataModel--PrivacyCapabilityMasterStateSingletonWnfCallback.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180017220 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     SystemSettings::DataModel::GetLocationMasterSwitch @ 0x1800A56B4 (SystemSettings--DataModel--GetLocationMasterSwitch.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton::GetMasterValue(
        SystemSettings::DataModel::CPrivacyCapabilityMasterStateSingleton *this)
{
  char v2; // bl
  int LocationMasterSwitch; // eax
  __int64 *v4; // rax
  __int64 v5; // rcx
  int ppv; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = 1;
  LOBYTE(v8) = 1;
  if ( (unsigned int)_o__wcsicmp(*((_QWORD *)this + 22), L"{BFA794E4-F964-4FDB-90F6-51056BFE4B44}")
    || (LocationMasterSwitch = SystemSettings::DataModel::GetLocationMasterSwitch((bool *)&v8), (v2 = v8) != 0)
    && LocationMasterSwitch >= 0 )
  {
    v9 = 0LL;
    v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v9);
    if ( CoCreateInstance(
           &CLSID_DeviceAccessPolicyManager,
           0LL,
           1u,
           &GUID_02a175a2_f59b_4490_8008_da0592239633,
           (LPVOID *)v4) >= 0 )
    {
      LOBYTE(ppv) = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, int *))(*(_QWORD *)v9 + 32LL))(
             v9,
             0LL,
             0LL,
             *((_QWORD *)this + 22),
             ppv,
             &v8) >= 0 )
        v2 = (v8 & 0xFFFFFFFD) != 0 ? v2 : 0;
    }
    v5 = v9;
    if ( v9 )
    {
      v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return v2;
}
