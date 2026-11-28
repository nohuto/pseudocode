/*
 * XREFs of ?SetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180057BB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::SetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this,
        char a2)
{
  *((_BYTE *)this + 232) = a2;
  (*(void (__fastcall **)(SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *, SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *))(*(_QWORD *)this + 192LL))(
    this,
    this);
  return 0LL;
}
