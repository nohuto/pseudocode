/*
 * XREFs of ?get_IsEnabled@CEyeControlStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800590B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEyeControlStateSetting::get_IsEnabled(
        SystemSettings::DataModel::CEyeControlStateSetting *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  if ( qword_18033EF78 || (*(int (__fastcall **)(__int64 *))(qword_18033EED0 + 8))(&qword_18033EED0) >= 0 )
    v2 = dword_18033EF80 != 0;
  *a2 = v2;
  return 0LL;
}
