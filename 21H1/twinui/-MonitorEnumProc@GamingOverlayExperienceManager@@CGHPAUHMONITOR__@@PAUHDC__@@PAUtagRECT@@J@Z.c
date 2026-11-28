/*
 * XREFs of ?MonitorEnumProc@GamingOverlayExperienceManager@@CGHPAUHMONITOR__@@PAUHDC__@@PAUtagRECT@@J@Z @ 0x102714C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IAEXI@Z @ 0x100F0010 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QAE@PBG@Z @ 0x100F01CB (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QAE@PBG@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

BOOL __userpurge GamingOverlayExperienceManager::MonitorEnumProc@<eax>(HMONITOR hMonitor, HDC a2, LPRECT a3, LPARAM a4)
{
  int v4; // esi
  int v5; // edx
  _DWORD *v7; // ecx
  int v8; // ecx
  LONG v9; // eax
  LONG v10; // eax
  rsize_t v11; // [esp-8h] [ebp-C8h]
  size_t v12; // [esp-4h] [ebp-C4h]
  const wchar_t *v13; // [esp+0h] [ebp-C0h]
  const char *v14; // [esp+4h] [ebp-BCh]
  int v15; // [esp+8h] [ebp-B8h]
  tagMONITORINFO mi; // [esp+10h] [ebp-B0h] BYREF
  char v17; // [esp+38h] [ebp-88h] BYREF
  wchar_t Destination[34]; // [esp+78h] [ebp-48h] BYREF
  int retaddr; // [esp+C4h] [ebp+4h]

  mi.cbSize = 104;
  if ( !GetMonitorInfoW(hMonitor, &mi) )
  {
    v4 = -2147467259;
    v5 = 2504;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)v4,
      HIDWORD(v12),
      v14,
      v15);
    return v4;
  }
  LODWORD(v12) = 64;
  memset(Destination, 0, v12);
  HIDWORD(v11) = &v17;
  LODWORD(v11) = 32;
  if ( _wcscpy_s(Destination, v11, v13) )
  {
    v4 = -2147024809;
    v5 = 2507;
    goto LABEL_3;
  }
  v7 = *(_DWORD **)(a4 + 612);
  if ( v7 == *(_DWORD **)(a4 + 616) )
  {
    std::vector<std::wstring>::_Reserve((_DWORD *)(a4 + 608), *(_DWORD *)(a4 + 612));
    v7 = *(_DWORD **)(a4 + 612);
  }
  std::wstring::wstring(v7, Destination);
  *(_DWORD *)(a4 + 612) += 24;
  v8 = *(_DWORD *)(a4 + 620);
  if ( v8 == -1 )
  {
    *(_DWORD *)(a4 + 620) = 0;
    v8 = 0;
  }
  if ( !v8
    && (v9 = *(_DWORD *)(a4 + 640), v9 < mi.rcMonitor.right)
    && v9 >= mi.rcMonitor.left
    && (v10 = *(_DWORD *)(a4 + 644), v10 < mi.rcMonitor.bottom)
    && v10 >= mi.rcMonitor.top
    || v8 == (*(_DWORD *)(a4 + 612) - *(_DWORD *)(a4 + 608)) / 24 - 1 )
  {
    *(RECT *)(a4 + 624) = mi.rcMonitor;
  }
  return 1;
}
