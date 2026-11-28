/*
 * XREFs of ?GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180059730
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
bool __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::GetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  bool v6; // bl
  __int64 v7; // rcx
  _BYTE v9[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v12; // [rsp+38h] [rbp-30h] BYREF
  HSTRING_HEADER v13; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.ViewManagement.UISettings", 0x24u, &v13, &v12) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v10 = 0LL;
  v2 = RoActivateInstance(v12, &v11);
  if ( v2 >= 0 )
  {
    if ( *(_QWORD *)&GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      v3 = v11;
      v10 = v11;
      goto LABEL_9;
    }
    v2 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
           v11,
           &GUID_5349d588_0cb5_5f05_bd34_706b3231f0bd,
           &v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v3 = v10;
LABEL_9:
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4A7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_15;
  }
  v9[0] = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 48LL))(v3, v9);
  v5 = retaddr;
  if ( v4 < 0 )
  {
LABEL_15:
    wil::details::in1diag3::Throw_Hr(
      v5,
      (void *)0x4AA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
    JUMPOUT(0x1800598EBLL);
  }
  *((_BYTE *)this + 232) = v9[0] != 0;
  v6 = *((_BYTE *)this + 232) != 0;
  v7 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v6;
}
