/*
 * XREFs of ?TriggerDataModelRefresh@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805A3408
 * Callers:
 *     wistd::__function::__func__lambda_b37d0ae1aed3da7ee196f06f5185f40b__void___cdecl(enum_wil::RegistryChangeKind)_::operator() @ 0x18059F780 (wistd--__function--__func__lambda_b37d0ae1aed3da7ee196f06f5185f40b__void___cdecl(en_ea_18059F780.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::TriggerDataModelRefresh(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

  SHGlobalCounterIncrement(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 8);
  pftDueTime = (_FILETIME)-20000000LL;
  SetThreadpoolTimer(v2, &pftDueTime, 0, 0);
}
