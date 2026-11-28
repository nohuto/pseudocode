/*
 * XREFs of ?TriggerDataModelRefresh@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEXXZ @ 0x69D0B763
 * Callers:
 *     wistd::__function::__func__lambda_96729e277032ed10c266d7151ab525ab__void___stdcall(enum_wil::RegistryChangeKind)_::operator() @ 0x69D09200 (wistd--__function--__func__lambda_96729e277032ed10c266d7151ab525ab__void___stdcall(e_ea_69D09200.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::TriggerDataModelRefresh(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  _TP_TIMER *v2; // [esp-10h] [ebp-20h]
  _FILETIME pftDueTime; // [esp+4h] [ebp-Ch] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  pftDueTime.dwHighDateTime = -1;
  v2 = (_TP_TIMER *)*((_DWORD *)this + 8);
  pftDueTime.dwLowDateTime = -20000000;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
}
