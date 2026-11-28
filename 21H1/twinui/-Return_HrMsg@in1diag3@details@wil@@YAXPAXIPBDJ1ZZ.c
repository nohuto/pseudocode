/*
 * XREFs of ?Return_HrMsg@in1diag3@details@wil@@YAXPAXIPBDJ1ZZ @ 0x10273F51
 * Callers:
 *     ?DoWork@GammaFlashAsyncOperation@@MAEJXZ @ 0x1026D370 (-DoWork@GammaFlashAsyncOperation@@MAEJXZ.c)
 *     ?TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z @ 0x10351AC8 (-TakeScreenshotHelper@ClickNote@@AAEJPAUHWND__@@_N@Z.c)
 *     ??$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YGJPAUHKEY__@@PBG1_NPAKK@Z @ 0x103902B7 (--$GetSettingValue@K$0BA@@Details@ContentDeliveryManagerSettings@CreativeFramework@@YGJPAUHKEY__.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C82 (-ReportFailure_HrMsg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  int v6; // ecx
  int retaddr; // [esp+4h] [ebp+4h]

  wil::details::ReportFailure_HrMsg(a3, v6, v6, retaddr, 1, (int)a4, a5, (int)&a6);
}
