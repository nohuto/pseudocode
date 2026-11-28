/*
 * XREFs of ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801419C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180002A1C (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18013CD98 (-Provider@CorpDeviceManagementSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x18014219C (-CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4Enrol.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180146B74 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::GetProperty(
        const WCHAR **this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v8; // rax
  int OmadmValue; // ebx
  __int64 v10; // rdx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  int PVStatics; // esi
  HSTRING v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  HSTRING *v18; // r8
  int v19; // eax
  const WCHAR *v20; // rax
  char v21; // si
  __int64 v22; // rdx
  const WCHAR *v23; // rax
  int v24; // eax
  HSTRING v25; // rbx
  __int64 v26; // rdx
  const WCHAR *v27; // rax
  int v28; // eax
  DWORD v29; // eax
  const WCHAR *v30; // rax
  char v31; // bl
  const struct _tlgProvider_t *v32; // rax
  __int64 v33; // r9
  int v34; // eax
  __int64 v35; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  __int64 v38; // [rsp+78h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"UPN", -1, 0) == 2 )
    return SystemSettings::DataModel::PropValueHelper::CreateString(this[32], a3);
  v8 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"Company", -1, 0) == 2 )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    if ( OmadmValue < 0 )
    {
      v10 = 1500LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)OmadmValue);
      return (unsigned int)OmadmValue;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      if ( OmadmValue < 0 )
      {
        v10 = 1509LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyText",
                           &string,
                           v11);
    PVStatics = ResourceStringById;
    v14 = string;
    if ( ResourceStringById < 0 )
    {
      v15 = (unsigned int)ResourceStringById;
      v16 = 1504LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)v15);
      WindowsDeleteString(v14);
      return (unsigned int)PVStatics;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v14,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v16 = 1505LL;
LABEL_15:
      v15 = (unsigned int)PVStatics;
      goto LABEL_16;
    }
LABEL_18:
    WindowsDeleteString(v14);
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"RemoveCompany", -1, 0) == 2 )
  {
    OmadmValue = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(3u);
    if ( OmadmValue < 0 )
    {
      v10 = 1514LL;
      goto LABEL_6;
    }
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
                     a3);
      if ( OmadmValue < 0 )
      {
        v10 = 1523LL;
        goto LABEL_6;
      }
      return 0LL;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    v19 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoCompanyRemoveText",
            &string,
            v18);
    PVStatics = v19;
    v14 = string;
    if ( v19 < 0 )
    {
      v15 = (unsigned int)v19;
      v16 = 1518LL;
      goto LABEL_16;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v14,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v16 = 1519LL;
      goto LABEL_15;
    }
    goto LABEL_18;
  }
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"AreNotBusy", -1, 0) == 2 )
  {
    v21 = *((_BYTE *)this + 332);
    OmadmValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( OmadmValue < 0
      || (LOBYTE(v22) = v21,
          OmadmValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v22,
                         a3),
          OmadmValue < 0) )
    {
      *a3 = 0LL;
    }
    if ( OmadmValue < 0 )
    {
      v10 = 1528LL;
      goto LABEL_6;
    }
    return 0LL;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"RemoveAction", -1, 0) == 2 )
  {
    string = 0LL;
    v24 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
            this[38],
            *((unsigned int *)this + 82),
            &string);
    PVStatics = v24;
    v25 = string;
    if ( v24 >= 0 )
    {
      v24 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
              string,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              a3);
      PVStatics = v24;
      if ( v24 >= 0 )
      {
        (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 16LL))(v25);
        return 0LL;
      }
      v26 = 1535LL;
    }
    else
    {
      v26 = 1534LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v24);
    if ( v25 )
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 16LL))(v25);
    return (unsigned int)PVStatics;
  }
  v27 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"CorpDeviceManagementRemoveDescription", -1, 0) == 2 )
  {
    OmadmValue = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &string);
    if ( OmadmValue < 0 )
    {
      v10 = 1540LL;
      goto LABEL_6;
    }
    if ( (_DWORD)string == 1 )
    {
      v28 = *((_DWORD *)this + 82);
      if ( v28 == 6 )
      {
        v29 = `IsPPIEdition'::`2'::s_dwProductType;
        if ( !`IsPPIEdition'::`2'::s_dwProductType )
        {
          GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
          v29 = 0;
          `IsPPIEdition'::`2'::s_dwProductType = 0;
        }
        if ( v29 == 119 )
        {
          OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"TeamSkuCorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                         a3);
          if ( OmadmValue < 0 )
          {
            v10 = 1553LL;
            goto LABEL_6;
          }
        }
        else
        {
          OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                         (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkDeviceWithAAD",
                         a3);
          if ( OmadmValue < 0 )
          {
            v10 = 1549LL;
            goto LABEL_6;
          }
        }
      }
      else if ( v28 == 13 )
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedWorkFullWithAAD",
                       a3);
        if ( OmadmValue < 0 )
        {
          v10 = 1558LL;
          goto LABEL_6;
        }
      }
      else
      {
        OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                       (const WCHAR *)L"CorpDeviceManagementRemoveText",
                       a3);
        if ( OmadmValue < 0 )
        {
          v10 = 1562LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      OmadmValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                     (const WCHAR *)L"CorpDeviceManagementRemoveNotAllowedText",
                     a3);
      if ( OmadmValue < 0 )
      {
        v10 = 1543LL;
        goto LABEL_6;
      }
    }
    return 0LL;
  }
  v30 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v30, -1, L"IsPolicyNotBlocking", -1, 0) == 2 )
  {
    OmadmValue = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &string);
    if ( OmadmValue < 0 )
    {
      v10 = 1568LL;
      goto LABEL_6;
    }
    v31 = 1;
    if ( (_DWORD)string != 1 )
    {
      v32 = CorpDeviceManagementSettingsLogging::Provider();
      if ( *(_DWORD *)v32 > 5u
        && (*((_QWORD *)v32 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v32 + 3) & 0x200000000000LL) == *((_QWORD *)v32 + 3) )
      {
        v38 = (__int64)L"Unenrollment blocked by policy";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v32,
          (unsigned __int8 *)dword_1802FAB8E,
          0LL,
          v33,
          (const WCHAR **)&v38);
      }
      if ( (_DWORD)string != 1 )
        goto LABEL_79;
    }
    v34 = *((_DWORD *)this + 82);
    if ( v34 == 6 || v34 == 13 )
LABEL_79:
      v31 = 0;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v35) = v31,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v35,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x625,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)PVStatics);
      return (unsigned int)PVStatics;
    }
    return 0LL;
  }
  return 2147942487LL;
}
