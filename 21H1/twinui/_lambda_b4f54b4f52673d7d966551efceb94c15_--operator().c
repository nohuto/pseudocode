/*
 * XREFs of _lambda_b4f54b4f52673d7d966551efceb94c15_::operator() @ 0x100D3492
 * Callers:
 *     _lambda_8842728252f68735f6beddf0c8684da1_::operator() @ 0x100D342E (_lambda_8842728252f68735f6beddf0c8684da1_--operator().c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100A8F90 (-GetHandle@CImmersiveMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??A?$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PAUHMONITOR__@@@std@@U?$equal_to@PAUHMONITOR__@@@5@V?$allocator@U?$pair@QAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QAEAAUMonitorRudeWindowData@CGlobalRudeWindowManager@@ABQAUHMONITOR__@@@Z @ 0x100D3509 (--A-$unordered_map@PAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PAUHM.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

_DWORD *__userpurge lambda_b4f54b4f52673d7d966551efceb94c15_::operator()@<eax>(
        int a1@<ecx>,
        _DWORD *a2@<edi>,
        CImmersiveMonitor *a3)
{
  int (__stdcall *v4)(CImmersiveMonitor *, HMONITOR *); // esi
  void *Handle; // eax
  _DWORD *result; // eax
  int v7; // edx
  int (__thiscall *v8)(_DWORD, _DWORD, _DWORD, int); // ecx
  unsigned int v9; // [esp+0h] [ebp-14h]
  const char *v10; // [esp+4h] [ebp-10h]
  int v11; // [esp+8h] [ebp-Ch]
  HMONITOR v12; // [esp+10h] [ebp-4h] BYREF

  v4 = *(int (__stdcall **)(CImmersiveMonitor *, HMONITOR *))(*(_DWORD *)a3 + 20);
  if ( v4 == CImmersiveMonitor::GetHandle )
    Handle = (void *)CImmersiveMonitor::GetHandle(a3, &v12);
  else
    Handle = (void *)((int (__thiscall *)(int (__stdcall *)(CImmersiveMonitor *, HMONITOR *), CImmersiveMonitor *, HMONITOR *))v4)(
                       v4,
                       a3,
                       &v12);
  if ( (int)Handle < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      Handle,
      v9,
      v10,
      v11);
    goto LABEL_12;
  }
  result = (_DWORD *)std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](&v12);
  a2 = result;
  if ( result[2] )
  {
    if ( result[1] )
      return result;
LABEL_12:
    result = **(_DWORD ***)(a1 + 4);
    a2[1] = result;
    return result;
  }
  v7 = *result;
  result[1] = **(_DWORD **)(a1 + 4);
  if ( v7 )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(*(_DWORD *)(a1 + 8) + 468) + 16);
    result = (_DWORD *)v8(v8, *(_DWORD *)(*(_DWORD *)(a1 + 8) + 468), **(_DWORD **)(a1 + 4), v7);
    a2[2] = ((_BYTE)result == 0) + 1;
  }
  else
  {
    result = **(_DWORD ***)(a1 + 4);
    *a2 = result;
    a2[2] = 1;
  }
  return result;
}
