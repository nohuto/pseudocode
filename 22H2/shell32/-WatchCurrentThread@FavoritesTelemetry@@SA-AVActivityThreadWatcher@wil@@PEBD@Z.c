/*
 * XREFs of ?WatchCurrentThread@FavoritesTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18031711C
 * Callers:
 *     ?GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180316060 (-GetState@CCommonPlaceFolder@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x1803174E4 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z @ 0x18022278C (-get@-$static_lazy@VFavoritesTelemetry@@@details@wil@@QEAAPEAVFavoritesTelemetry@@P6AXXZ@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x180314E2C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 */

wil::ActivityThreadWatcher *__fastcall FavoritesTelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        const char *a2)
{
  __int64 *v4; // rax

  v4 = wil::details::static_lazy<FavoritesTelemetry>::get(
         (__int64)a1,
         _lambda_6d1781482f98053d9c23f1daeac3d9b0_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, (struct wil::details::IFailureCallback *)v4, a2);
  return a1;
}
