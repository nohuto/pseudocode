/*
 * XREFs of _lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator() @ 0x1800AC824
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___ @ 0x1800AC6DC (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545___.c)
 * Callees:
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x1800AC8B0 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C398C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

char __fastcall lambda_0ae0a8df355d58ae2eb95fe32f873786_::operator()(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 40LL))(a2, &v10);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24D,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3,
      v8);
    __debugbreak();
  }
  v4 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](*a1, &v10);
  v5 = v4;
  if ( *(_DWORD *)(v4 + 16) )
  {
    if ( !*(_QWORD *)(v4 + 8) )
      *(_QWORD *)(v4 + 8) = *(_QWORD *)a1[1];
  }
  else
  {
    v6 = *(_QWORD *)v4;
    *(_QWORD *)(v4 + 8) = *(_QWORD *)a1[1];
    if ( v6 )
    {
      LOBYTE(v4) = -(*(char (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1[2] + 800LL) + 32LL))(
                      *(_QWORD *)(a1[2] + 800LL),
                      *(_QWORD *)a1[1]);
      *(_DWORD *)(v5 + 16) = 2 - ((_BYTE)v4 != 0);
    }
    else
    {
      v4 = a1[1];
      *(_QWORD *)v5 = *(_QWORD *)v4;
      *(_DWORD *)(v5 + 16) = 1;
    }
  }
  return v4;
}
