/*
 * XREFs of ?GetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009A1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009A63C (-_InitPossibleValues@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18009AB14 (-_GetRoamingList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::GetProperty(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CNetworkSelectionSetting *v6; // rsi
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rax
  const WCHAR *v9; // rax
  char v10; // di
  __int64 v11; // rdx
  const WCHAR *v12; // rax
  char v13; // di
  __int64 v14; // rdx
  const WCHAR *v15; // rax
  char v16; // di
  __int64 v17; // rdx
  const WCHAR *v18; // rax
  char v19; // di
  __int64 v20; // rdx
  const WCHAR *v21; // rax

  *a3 = 0LL;
  v6 = (SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64);
  result = SystemSettings::DataModel::CNetworkSelectionSetting::_InitPossibleValues((SystemSettings::DataModel::CNetworkSelectionSetting *)((char *)this - 64));
  if ( (int)result >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 0) == 2 )
    {
      return SystemSettings::DataModel::CNetworkSelectionSetting::_GetRoamingList(v6, a3);
    }
    else
    {
      v9 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v9, -1, L"IsRoamingListEnabled", -1, 0) == 2 )
      {
        v10 = *((_BYTE *)this + 906);
        result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( (int)result < 0
          || (LOBYTE(v11) = v10,
              result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                         SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                         v11,
                         a3),
              (int)result < 0) )
        {
          *a3 = 0LL;
        }
      }
      else
      {
        v12 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v12, -1, L"IsScanErrorVisible", -1, 0) == 2 )
        {
          v13 = *((_BYTE *)this + 908);
          result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( (int)result < 0
            || (LOBYTE(v14) = v13,
                result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v14,
                           a3),
                (int)result < 0) )
          {
            *a3 = 0LL;
          }
        }
        else
        {
          v15 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v15, -1, L"IsRegisterErrorVisible", -1, 0) == 2 )
          {
            v16 = *((_BYTE *)this + 909);
            result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( (int)result < 0
              || (LOBYTE(v17) = v16,
                  result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                             SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                             v17,
                             a3),
                  (int)result < 0) )
            {
              *a3 = 0LL;
            }
          }
          else
          {
            v18 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v18, -1, L"IsRegisterUpdating", -1, 0) == 2 )
            {
              v19 = *((_BYTE *)this + 910);
              result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
              if ( (int)result < 0
                || (LOBYTE(v20) = v19,
                    result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                               SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                               v20,
                               a3),
                    (int)result < 0) )
              {
                *a3 = 0LL;
              }
            }
            else
            {
              v21 = WindowsGetStringRawBuffer(a2, 0LL);
              if ( CompareStringOrdinal(v21, -1, L"Value", -1, 0) == 2 )
                return (*(__int64 (__fastcall **)(SystemSettings::DataModel::CNetworkSelectionSetting *, struct IInspectable **))(*(_QWORD *)v6 + 16LL))(
                         v6,
                         a3);
              else
                return 2147942487LL;
            }
          }
        }
      }
    }
  }
  return result;
}
