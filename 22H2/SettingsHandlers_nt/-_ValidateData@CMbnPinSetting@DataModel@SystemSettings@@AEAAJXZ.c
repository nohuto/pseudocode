/*
 * XREFs of ?_ValidateData@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800965E4
 * Callers:
 *     ?Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180096220 (-Invoke@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180055EB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800968EC (-_ClearErrorMessage@CMbnPinSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18009BE98 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnPinSetting::_ValidateData(
        SystemSettings::DataModel::CMbnPinSetting *this)
{
  char *v1; // rbx
  unsigned int v3; // edi
  unsigned __int16 **v4; // r8
  char *v5; // rbx
  wchar_t *v6; // rcx
  char *v7; // rbp

  v1 = (char *)this + 344;
  v3 = 0;
  if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                       (char *)this + 344,
                       (char *)this + 368) == 2 )
  {
    if ( (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
                         v1,
                         (char *)this + 320) != 2 )
      return v3;
    v5 = (char *)this + 392;
    v7 = (char *)this + 392;
    if ( *((_QWORD *)this + 49) )
    {
      CoTaskMemFree(*(LPVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
    v6 = L"SystemSettings_Connections_MobileBroadband_ErrorOldNewSame";
  }
  else
  {
    v5 = (char *)this + 392;
    if ( *((_QWORD *)this + 49) )
    {
      CoTaskMemFree(*(LPVOID *)v5);
      *(_QWORD *)v5 = 0LL;
    }
    v6 = L"SystemSettings_Connections_MobileBroadband_ErrorNewRenewDifferent";
    v7 = (char *)this + 392;
  }
  *((_QWORD *)v7 + 1) = -1LL;
  *((_QWORD *)v5 + 2) = -1LL;
  SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v6, (unsigned __int16 **)v5, v4);
  v3 = -2147024809;
  if ( *((_DWORD *)this + 104) != 3 )
  {
    SystemSettings::DataModel::CMbnPinSetting::_ClearErrorMessage(this);
    *((_DWORD *)this + 104) = 3;
  }
  return v3;
}
