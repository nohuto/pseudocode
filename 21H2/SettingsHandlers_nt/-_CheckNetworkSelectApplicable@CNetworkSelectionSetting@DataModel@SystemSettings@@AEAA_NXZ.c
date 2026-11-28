/*
 * XREFs of ?_CheckNetworkSelectApplicable@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x18009BD50
 * Callers:
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B4C8 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_CheckNetworkSelectApplicable(
        SystemSettings::DataModel::CNetworkSelectionSetting *this)
{
  LSTATUS ValueW; // eax
  signed int v3; // ecx
  __int64 v4; // rcx
  _DWORD v6[4]; // [rsp+40h] [rbp-9h] BYREF
  BSTR v7; // [rsp+50h] [rbp+7h]
  BSTR v8; // [rsp+60h] [rbp+17h]
  char v9; // [rsp+6Ch] [rbp+23h]
  BSTR bstrString; // [rsp+70h] [rbp+27h]
  BSTR v11; // [rsp+78h] [rbp+2Fh]
  BSTR v12; // [rsp+80h] [rbp+37h]
  BSTR v13; // [rsp+88h] [rbp+3Fh]
  int pvData; // [rsp+B0h] [rbp+67h] BYREF
  DWORD pcbData; // [rsp+B8h] [rbp+6Fh] BYREF
  int v16; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+7Fh] BYREF

  *((_BYTE *)this + 975) = 0;
  *((_BYTE *)this + 968) = 0;
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\Network",
             L"DisplayNetworkSelection",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v3 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v3 = ValueW;
  if ( v3 >= 0 && pvData == 1 )
  {
    *((_BYTE *)this + 975) = 1;
    *((_BYTE *)this + 968) = 1;
  }
  else
  {
    v17 = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 116))(
           *((_QWORD *)this + 116),
           &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa,
           &v17) >= 0
      && (*(int (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v17 + 24LL))(v17, &pcbData) >= 0
      && pcbData - 4 <= 1
      && (*(int (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 116) + 32LL))(*((_QWORD *)this + 116), v6) >= 0 )
    {
      if ( (v9 & 1) != 0
        && v6[0] != 2
        && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 116) + 48LL))(*((_QWORD *)this + 116), &v16) >= 0 )
      {
        *((_BYTE *)this + 968) = (unsigned int)(v16 - 6) > 1;
      }
      SysFreeString(bstrString);
      bstrString = 0LL;
      SysFreeString(v11);
      v11 = 0LL;
      SysFreeString(v12);
      v12 = 0LL;
      SysFreeString(v13);
      v13 = 0LL;
      SysFreeString(v7);
      v7 = 0LL;
      SysFreeString(v8);
    }
    v4 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return *((_BYTE *)this + 968);
}
