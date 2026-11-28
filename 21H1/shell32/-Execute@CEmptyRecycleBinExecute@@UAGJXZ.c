/*
 * XREFs of ?Execute@CEmptyRecycleBinExecute@@UAGJXZ @ 0x69AF2E20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$EmptyRecycleBin@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z @ 0x69AF1C94 (--$EmptyRecycleBin@AAJ@Shell32LoggingTelemetry@@SGXAAJ@Z.c)
 */

int __stdcall CEmptyRecycleBinExecute::Execute(IUnknown **this)
{
  int v1; // esi
  void *pData; // [esp+8h] [ebp-8h] BYREF

  v1 = 1;
  if ( !_InterlockedCompareExchange(&g_bPurging, 1, 0) )
  {
    GetWindowFromSite(*(this - 1), (HWND *)&pData);
    v1 = 0;
    SHCreateThread(_BBPurgeAllThread, pData, 0xDu, 0);
  }
  pData = (void *)v1;
  Shell32LoggingTelemetry::EmptyRecycleBin<long &>((int *)&pData);
  return v1;
}
