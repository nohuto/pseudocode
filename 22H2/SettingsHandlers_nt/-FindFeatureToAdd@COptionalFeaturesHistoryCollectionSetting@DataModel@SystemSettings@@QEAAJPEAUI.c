/*
 * XREFs of ?FindFeatureToAdd@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@QEAAJPEAUICbsSession@@@Z @ 0x180166550
 * Callers:
 *     ?DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801663A0 (-DoGetValueAsyncWork@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18005BBF8 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180084BF8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x180166ADC (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::FindFeatureToAdd(
        SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting *this,
        struct ICbsSession *a2)
{
  unsigned __int16 *v4; // rdi
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int LocaleInfo; // eax
  signed int LastError; // eax
  unsigned __int64 v10; // r9
  signed int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned __int16 *v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 **v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v19[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+6Ch] [rbp-94h] BYREF
  FILETIME FileTime; // [rsp+70h] [rbp-90h] BYREF
  wchar_t *String; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME LocalFileTime; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[8]; // [rsp+98h] [rbp-68h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-50h]
  SYSTEMTIME Date; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v31[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int64 v33; // [rsp+E0h] [rbp-20h]
  unsigned __int16 *v34; // [rsp+E8h] [rbp-18h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  FILETIME v36; // [rsp+128h] [rbp+28h]
  _SYSTEMTIME SystemTime; // [rsp+130h] [rbp+30h] BYREF
  WCHAR LCData[264]; // [rsp+140h] [rbp+40h] BYREF
  IMalloc DateStr[66]; // [rsp+350h] [rbp+250h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+488h]

  v18 = 0LL;
  v17 = 0LL;
  memset_0(v31, 0, 0x60uLL);
  v16 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v20 = 0;
  v21 = 0;
  v26 = 0LL;
  String = 0LL;
  v4 = 0LL;
  v25 = 0LL;
  *(_QWORD *)v19 = 0LL;
  v15 = 0LL;
  ResourceStringById = (**(__int64 (__fastcall ***)(struct ICbsSession *, GUID *, __int64 *))a2)(
                         a2,
                         &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
                         &v18);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 1472LL;
    goto LABEL_54;
  }
  ResourceStringById = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v18 + 176LL))(v18, 0LL, &v17);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 1473LL;
    goto LABEL_54;
  }
  ResourceStringById = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 88LL))(v18, &v26);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 1474LL;
LABEL_54:
    v10 = (unsigned int)ResourceStringById;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\optionalfeatures.cpp",
      (const char *)v10);
    goto LABEL_62;
  }
  (*(void (__fastcall **)(__int64, int *, _BYTE *, int *, unsigned __int16 ***))(*(_QWORD *)v18 + 72LL))(
    v18,
    &v21,
    v27,
    &v20,
    &v16);
  while ( 1 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int128 *, char *))(*(_QWORD *)v17 + 24LL))(
           v17,
           1LL,
           &v28,
           (char *)&v16 + 4)
      || !HIDWORD(v16) )
    {
      v6 = 0;
      goto LABEL_62;
    }
    (*(void (__fastcall **)(__int64, __int64, wchar_t **))(*(_QWORD *)v18 + 96LL))(v18, 15LL, &String);
    FileTime.dwHighDateTime = 0;
    SystemTime = 0LL;
    LocalFileTime = 0LL;
    FileTime = (FILETIME)_wtoi64(String);
    if ( !FileTimeToLocalFileTime(&FileTime, &LocalFileTime) || !FileTimeToSystemTime(&LocalFileTime, &SystemTime) )
      break;
    Date = SystemTime;
    memset_0(LCData, 0, 0x208uLL);
    memset_0(DateStr, 0, 0x208uLL);
    LocaleInfo = GetLocaleInfoEx(0LL, 0x1Fu, LCData, 260);
    v6 = LocaleInfo == 0 ? 0x80004005 : 0;
    if ( LocaleInfo )
    {
      if ( GetDateFormatEx(0LL, 0x40u, &Date, LCData, (LPWSTR)DateStr, 260, 0LL) )
      {
        v6 = CoAllocString(DateStr, &v25);
        v4 = v25;
      }
      else
      {
        LastError = GetLastError();
        v6 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v6 = LastError;
      }
    }
    if ( (v6 & 0x80000000) != 0 )
    {
      v10 = v6;
      v7 = 1500LL;
      goto LABEL_55;
    }
    if ( (_DWORD)v16 )
    {
      if ( HIDWORD(v28) == 7 )
      {
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedAdd",
                               (unsigned __int16 **)v19,
                               (unsigned __int16 **)v4);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v7 = 1523LL;
          goto LABEL_54;
        }
      }
      else
      {
        ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                               (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_FailedRemove",
                               (unsigned __int16 **)v19,
                               (unsigned __int16 **)v4);
        v6 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v7 = 1529LL;
          goto LABEL_54;
        }
      }
      switch ( (_DWORD)v16 )
      {
        case 0x800F081F:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_SOURCE_MISSING",
                                 &v15,
                                 (unsigned __int16 **)0x800F081FLL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1535LL;
            goto LABEL_54;
          }
          break;
        case 0x80070070:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_ERROR_DISK_FULL2",
                                 &v15,
                                 (unsigned __int16 **)0x80070070LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1540LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0954:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_I"
                                                               "NVALID_WINDOWS_UPDATE_COUNT_WSUS",
                                 &v15,
                                 (unsigned __int16 **)0x800F0954LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1545LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0950:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_I"
                                                               "NVALID_WINDOWS_UPDATE_COUNT",
                                 &v15,
                                 (unsigned __int16 **)0x800F0950LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1550LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0908:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_METERED_NETWORK",
                                 &v15,
                                 (unsigned __int16 **)0x800F0908LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1555LL;
            goto LABEL_54;
          }
          break;
        case 0x800F0906:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_CBS_E_D"
                                                               "OWNLOAD_FAILURE2",
                                 &v15,
                                 (unsigned __int16 **)0x800F0906LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1560LL;
            goto LABEL_54;
          }
          break;
        case 0x80240021:
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_Error_Description_WU_E_TIME_OUT2",
                                 &v15,
                                 (unsigned __int16 **)0x80240021LL);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1565LL;
            goto LABEL_54;
          }
          break;
        default:
          ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                                 (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_ErrorCode",
                                 &v15,
                                 (unsigned __int16 **)(unsigned int)v16);
          v6 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v7 = 1571LL;
            goto LABEL_54;
          }
          break;
      }
    }
    else if ( HIDWORD(v28) == 7 )
    {
      ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededAdd",
                             (unsigned __int16 **)v19,
                             (unsigned __int16 **)v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1508LL;
        goto LABEL_54;
      }
    }
    else
    {
      ResourceStringById = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                             (SystemSettings::DataModel *)L"SystemSettings_Optional_Features_SucceededRemove",
                             (unsigned __int16 **)v19,
                             (unsigned __int16 **)v4);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v7 = 1514LL;
        goto LABEL_54;
      }
    }
    if ( v4 )
      CoTaskMemFree(v4);
    v33 = *(_QWORD *)v19;
    v32 = v29;
    v35 = v26;
    v34 = v15;
    v36 = FileTime;
    SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::AddOptionalFeatureToCollection(
      this,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)v31);
  }
  v11 = GetLastError();
  v6 = (unsigned __int16)v11 | 0x80070000;
  if ( v11 <= 0 )
    v6 = v11;
LABEL_62:
  v12 = v17;
  if ( v17 )
  {
    v17 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v6;
}
