/*
 * XREFs of ?SetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180092780
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::SetValue(
        SystemSettings::DataModel::CNetworkSharingHandler *this,
        __int64 a2)
{
  char v2; // bl
  __int64 v4; // r8

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, __int64))(*(_QWORD *)this + 168LL))(
    this,
    a2);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsEnabled");
  v4 = *(_QWORD *)this;
  *((_BYTE *)this + 211) = v2;
  (*(void (__fastcall **)(SystemSettings::DataModel::CNetworkSharingHandler *, _QWORD))(v4 + 192))(
    this,
    (unsigned __int64)this & ((unsigned __int128)-(__int128)((unsigned __int64)this - 32) >> 64));
  return 0LL;
}
