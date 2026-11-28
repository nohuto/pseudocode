/*
 * XREFs of ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180142F50
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180055F34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x180142AB0 (--1_bstr_t@@QEAA@XZ.c)
 *     ??4_bstr_t@@QEAAAEAV0@AEBV0@@Z @ 0x180142B20 (--4_bstr_t@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z @ 0x180145D94 (-GetOmadmValue@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJK@Z.c)
 *     ?_com_issue_error@@YAXJ@Z @ 0x18020F4D8 (-_com_issue_error@@YAXJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180226910 (--2@YAPEAX_K@Z.c)
 *     wcscmp_0 @ 0x18022A793 (wcscmp_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::WorkplaceHandlers::CAccountEnthusiast::GetProperty(
        SystemSettings::WorkplaceHandlers::CAccountEnthusiast *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  char v7; // bl
  __int64 result; // rax
  __int64 v9; // rdx
  const WCHAR *v10; // rax
  HSTRING v11; // r14
  BSTR v12; // rax
  __int64 v13; // rcx
  const WCHAR *v14; // rax
  BSTR v15; // rax
  const WCHAR *v16; // rax
  BSTR v17; // rax
  const WCHAR *v18; // rax
  BSTR v19; // rax
  HANDLE v20; // rax
  void *v21; // r14
  const WCHAR *v22; // rax
  unsigned int v23; // ecx
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  const WCHAR *v26; // rax
  const WCHAR *v27; // rax
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  const WCHAR *v30; // rax
  HSTRING v31; // rbx
  HSTRING v32; // rsi
  HSTRING *v33; // r8
  int ResourceStringById; // eax
  const WCHAR *v35; // rcx
  int PVStatics; // esi
  const WCHAR *v37; // rax
  char v38; // bl
  __int64 v39; // rdx
  const WCHAR *v40; // rax
  char v41; // bl
  __int64 v42; // rdx
  const WCHAR *v43; // rax
  char v44; // bl
  __int64 v45; // rdx
  const WCHAR *v46; // rax
  char v47; // bl
  __int64 v48; // rdx
  DWORD ThreadId; // [rsp+80h] [rbp+50h] BYREF
  HSTRING string; // [rsp+88h] [rbp+58h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
  {
    SysFreeString((BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value);
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"AreNotBusy", -1, 0) == 2 )
  {
    v7 = *((_BYTE *)this + 248);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v9) = v7,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v9,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  v10 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"Email", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v12 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpEmailAddress");
    *(_QWORD *)v11 = v12;
    if ( !v12 )
      _com_issue_error(v13);
LABEL_19:
    string = v11;
    _bstr_t::operator=(v13, (__int64)&string);
    _bstr_t::~_bstr_t((_bstr_t *)&string);
    v20 = CreateThread(
            0LL,
            0LL,
            SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath,
            0LL,
            0,
            &ThreadId);
    v21 = v20;
    if ( v20 )
      WaitForSingleObject(v20, 0xFFFFFFFF);
    CloseHandle(v21);
    goto LABEL_32;
  }
  v14 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"Phone", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v15 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpPhoneNumber");
    *(_QWORD *)v11 = v15;
    if ( !v15 )
      _com_issue_error(v13);
    goto LABEL_19;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"Website", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v17 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    *(_QWORD *)v11 = v17;
    if ( !v17 )
      _com_issue_error(v13);
    goto LABEL_19;
  }
  v18 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v18, -1, L"WebsiteUri", -1, 0) == 2 )
  {
    v11 = (HSTRING)operator new(0x18uLL);
    string = v11;
    *((_QWORD *)v11 + 1) = 0LL;
    *((_DWORD *)v11 + 4) = 1;
    v19 = SysAllocString(L"./Vendor/MSFT/DMClient/Provider/%s/HelpWebsite");
    *(_QWORD *)v11 = v19;
    if ( !v19 )
      _com_issue_error(v13);
    goto LABEL_19;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"SuccessSync", -1, 0) == 2 )
  {
    v23 = 1;
LABEL_28:
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(v23);
    goto LABEL_32;
  }
  v24 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v24, -1, L"LastSync", -1, 0) == 2 )
  {
    v23 = 0;
    goto LABEL_28;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"LastSyncSuccess", -1, 0) == 2 )
  {
    v23 = 2;
    goto LABEL_28;
  }
  v26 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"ServerAddress", -1, 0) == 2 )
  {
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue(4u);
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    *((_BYTE *)this + 252) = 1;
LABEL_32:
    if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value )
      return SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    v27 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"Email", -1, 0) == 2 )
    {
      *((_BYTE *)this + 249) = 1;
    }
    else
    {
      v28 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v28, -1, L"Phone", -1, 0) == 2 )
      {
        *((_BYTE *)this + 250) = 1;
      }
      else
      {
        v29 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v29, -1, L"Website", -1, 0) == 2
          || (v30 = WindowsGetStringRawBuffer(a2, 0LL), CompareStringOrdinal(v30, -1, L"WebsiteUri", -1, 0) == 2) )
        {
          *((_BYTE *)this + 251) = 1;
        }
      }
    }
    v31 = 0LL;
    v32 = SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value;
    if ( !wcscmp_0(
            (const wchar_t *)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value,
            L"CorpDeviceManagementNoValue") )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_NoValue",
                             &string,
                             v33);
      v31 = string;
      if ( ResourceStringById >= 0 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v31,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        goto LABEL_50;
      }
      v35 = &pszDefault;
    }
    else
    {
      v35 = (const WCHAR *)v32;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(v35, a3);
LABEL_50:
    WindowsDeleteString(v31);
    return (unsigned int)PVStatics;
  }
  v37 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v37, -1, L"isEmailPresent", -1, 0) == 2 )
  {
    v38 = *((_BYTE *)this + 249);
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v39) = v38,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v39,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    v40 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v40, -1, L"isPhoneNumberPresent", -1, 0) == 2 )
    {
      v41 = *((_BYTE *)this + 250);
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v42) = v41,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v42,
                       a3),
            (int)result < 0) )
      {
        *a3 = 0LL;
      }
    }
    else
    {
      v43 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v43, -1, L"isWebsitePresent", -1, 0) == 2 )
      {
        v44 = *((_BYTE *)this + 251);
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v45) = v44,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v45,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v46 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v46, -1, L"isServerAddressPresent", -1, 0) == 2 )
        {
          v47 = *((_BYTE *)this + 252);
          result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( (int)result < 0
            || (LOBYTE(v48) = v47,
                result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v48,
                           a3),
                (int)result < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          return 2147942487LL;
        }
      }
    }
  }
  return result;
}
