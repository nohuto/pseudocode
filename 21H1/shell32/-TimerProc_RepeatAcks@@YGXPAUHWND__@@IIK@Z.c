/*
 * XREFs of ?TimerProc_RepeatAcks@@YGXPAUHWND__@@IIK@Z @ 0x69C6FFA0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall TimerProc_RepeatAcks(HWND a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  struct tagCONVINFO pConvInfo; // [esp+0h] [ebp-68h] BYREF

  if ( g_hwndDde )
  {
    *(_DWORD *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode = 0;
    pConvInfo.cb = 96;
    DdeQueryConvInfo(g_hwndDde, 0xFFFFFFFF, &pConvInfo);
    if ( *(_DWORD *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode )
      PostMessageW(
        *(HWND *)&pConvInfo.ConvCtxt.qos.ContextTrackingMode,
        0x3E4u,
        (unsigned int)g_hwndDde,
        *(LPARAM *)&pConvInfo.cb);
  }
}
