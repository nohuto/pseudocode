/*
 * XREFs of ?MonitorEnumProc@GamingOverlayExperienceManager@@CAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1800B5620
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180063EA0 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800647D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     memset_0 @ 0x1800BA611 (memset_0.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::MonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  _QWORD *v5; // rcx
  int v6; // eax
  LONG v7; // ecx
  LONG v8; // ecx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  tagMONITORINFO mi; // [rsp+20h] [rbp-69h] BYREF
  wchar_t Source[36]; // [rsp+48h] [rbp-41h] BYREF
  wchar_t Destination[32]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  mi.cbSize = 104;
  if ( !GetMonitorInfoW(a1, &mi) )
  {
    v10 = -2147467259;
    v11 = 2504LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v10);
    return v10;
  }
  memset_0(Destination, 0, sizeof(Destination));
  if ( wcscpy_s(Destination, 0x20uLL, Source) )
  {
    v10 = -2147024809;
    v11 = 2507LL;
    goto LABEL_18;
  }
  v5 = *(_QWORD **)(a4 + 1064);
  if ( v5 == *(_QWORD **)(a4 + 1072) )
  {
    std::vector<std::wstring>::_Reserve((_QWORD *)(a4 + 1056));
    v5 = *(_QWORD **)(a4 + 1064);
  }
  std::wstring::wstring(v5, Destination);
  *(_QWORD *)(a4 + 1064) += 32LL;
  v6 = *(_DWORD *)(a4 + 1080);
  if ( v6 == -1 )
  {
    *(_DWORD *)(a4 + 1080) = 0;
    v6 = 0;
  }
  if ( !v6
    && (v7 = *(_DWORD *)(a4 + 1100), v7 < mi.rcMonitor.right)
    && v7 >= mi.rcMonitor.left
    && (v8 = *(_DWORD *)(a4 + 1104), v8 < mi.rcMonitor.bottom)
    && v8 >= mi.rcMonitor.top
    || v6 == (unsigned int)((__int64)(*(_QWORD *)(a4 + 1064) - *(_QWORD *)(a4 + 1056)) >> 5) - 1 )
  {
    *(RECT *)(a4 + 1084) = mi.rcMonitor;
  }
  return 1LL;
}
