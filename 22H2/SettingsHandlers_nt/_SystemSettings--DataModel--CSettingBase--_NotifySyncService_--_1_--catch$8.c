/*
 * XREFs of _SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch$8 @ 0x18022B653
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180017E94 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::_NotifySyncService_::_1_::catch_8(wil *a1, __int64 a2)
{
  *(_DWORD *)(a2 + 56) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
