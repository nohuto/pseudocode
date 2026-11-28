/*
 * XREFs of ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x180286540
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180283B74 (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180273BAC (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXXZ @ 0x18027BB38 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1802861B8 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
        InputGlobalToolHandler *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2,
        bool *a3)
{
  int v6; // edi
  char *v7; // rcx
  int PerAppCustomActionFromSettingsData; // eax
  unsigned int v9; // ebx
  __int128 v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0;
  v6 = *((_DWORD *)this + 6) - 256;
  v11 = 0LL;
  v12 = 0LL;
  v7 = (char *)this + 144;
  if ( *((_QWORD *)v7 + 3) >= 8uLL )
    v7 = *(char **)v7;
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         (PCNZWCH)v7,
                                         (_QWORD **)this + 13,
                                         (unsigned __int8 *)a3,
                                         (__int64)&v11);
  v9 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData >= 0 )
  {
    if ( v6 < (int)((*((_QWORD *)&v11 + 1) - (_QWORD)v11) / 144LL) )
    {
      Windows::Data::Input::RadialControllerActionTriggers::operator=(
        (__int64)a2,
        (const void **)(144LL * v6 + v11 + 72));
      *a3 = 1;
    }
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x386,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v11);
  return v9;
}
