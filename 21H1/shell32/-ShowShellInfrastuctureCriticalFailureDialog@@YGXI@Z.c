/*
 * XREFs of ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$CriticalFailure@AAIH@ShellInfraCriticalFailureProvider@@SGXAAI$$QAH@Z @ 0x69C91185 (--$CriticalFailure@AAIH@ShellInfraCriticalFailureProvider@@SGXAAI$$QAH@Z.c)
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z @ 0x69C911D6 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SGX_N@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0f28f4347b6a5f9e294c68d35955bde8___ @ 0x69C91419 (Windows--Internal--ComTaskPool--QueueTask__lambda_0f28f4347b6a5f9e294c68d35955bde8___.c)
 *     ?ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z @ 0x69C91BC3 (-ExitUserOOBE@@YGJW4UserOOBEExitReason@@@Z.c)
 *     ?FireOOBEMonitorEvent@@YGJW4OOBEMonitorEvent@@@Z @ 0x69C91C38 (-FireOOBEMonitorEvent@@YGJW4OOBEMonitorEvent@@@Z.c)
 *     ?IsUserOOBE@@YG_NXZ @ 0x69C91E5D (-IsUserOOBE@@YG_NXZ.c)
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SGXXZ @ 0x69C91E8A (-OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SGXXZ.c)
 */

void __thiscall ShowShellInfrastuctureCriticalFailureDialog(void *this)
{
  int v2; // ecx
  void *v3; // ecx
  void *v4; // eax
  void *v5; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  char *SystemMetrics; // [esp+4h] [ebp-Ch] BYREF
  int v8; // [esp+8h] [ebp-8h] BYREF
  void *v9; // [esp+Ch] [ebp-4h] BYREF

  if ( !byte_69D47C8C )
  {
    byte_69D47C8C = 1;
    v8 = (int)this;
    SystemMetrics = (char *)GetSystemMetrics(67);
    ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>(&v8, (int *)&SystemMetrics);
    if ( this || !IsUserOOBE() )
    {
      v9 = this;
      Windows::Internal::ComTaskPool::QueueTask__lambda_0f28f4347b6a5f9e294c68d35955bde8___(v2, &v9);
    }
    else
    {
      ShellInfraCriticalFailureProvider::OOBECriticalFailure();
      OOBE::Health::details::OOBEHealthTracker::HandleEvent<17,bool>();
      v4 = (void *)FireOOBEMonitorEvent(v3);
      if ( (int)v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          v4,
          v6,
          SystemMetrics,
          v8);
      v5 = ExitUserOOBE();
      if ( (int)v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
          v5,
          v6,
          SystemMetrics,
          v8);
    }
  }
}
