/*
 * XREFs of ?FindPerAppFromFallbackAppList@@YGJPBGPA_NPAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1029A5B8
 * Callers:
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029D766 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AAEJPBGPAHPAV-$vector@W4InputDialM.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QAEXABH@Z @ 0x10277A86 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QAEXABH@Z.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z @ 0x102A805C (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SG_NPBG0@Z.c)
 */

int __userpurge FindPerAppFromFallbackAppList@<eax>(
        _BYTE *a1@<edx>,
        int a2@<ecx>,
        unsigned __int16 *a3,
        bool *a4,
        struct Windows::Data::Input::RadialControllerActions *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  wchar_t **v7; // ebx
  int v8; // esi
  int v10; // [esp-4h] [ebp-20h]
  const unsigned __int16 *v11; // [esp+0h] [ebp-1Ch]
  const unsigned __int16 *v12; // [esp+4h] [ebp-18h]
  int v14; // [esp+14h] [ebp-8h] BYREF
  int v15; // [esp+18h] [ebp-4h]

  v5 = 0;
  v15 = a2;
  v6 = 0;
  v7 = &off_104393E8;
  while ( !InputGlobalToolHandler::IsStringEqualIgnoreCase(v11, v12) )
  {
    ++v6;
    v7 += 4;
    if ( v6 >= 9 )
      return 0;
  }
  v8 = 4 * v6;
  if ( dword_104393F0[v8] )
  {
    do
    {
      v14 = (&off_104393EC)[v8][v5];
      std::vector<int>::push_back((unsigned int *)a3, &v14);
      ++v5;
    }
    while ( v5 < dword_104393F0[v8] );
  }
  v10 = v15;
  *((_DWORD *)a3 + 4) = dword_104393F4[v8];
  *a1 = 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    240,
    "_GetGlobalToolsFromSettingsWithDefault: fallback default found for appid=%ws",
    v10);
  return 0;
}
