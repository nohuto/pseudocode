/*
 * XREFs of ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015D9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180018800 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015DB90 (-InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::GetProperty(
        SystemSettings::DataModel::CLockdownMgmtSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  __int64 result; // rax
  const WCHAR *StringRawBuffer; // rax
  _WORD *v8; // rax
  char v9; // bl
  __int64 v10; // rdx

  *a3 = 0LL;
  result = SystemSettings::DataModel::CLockdownMgmtSetting::InitializeFromAAManager(this);
  if ( (int)result >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsLockdownConfigured", -1, 0) == 2 )
    {
      v8 = (_WORD *)*((_QWORD *)this + 31);
      if ( !v8 || (v9 = 1, !*v8) )
        v9 = 0;
      result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( (int)result < 0
        || (LOBYTE(v10) = v9,
            result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                       v10,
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
  return result;
}
