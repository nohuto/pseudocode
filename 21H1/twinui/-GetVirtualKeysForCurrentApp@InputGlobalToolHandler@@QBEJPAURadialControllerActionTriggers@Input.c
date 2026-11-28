/*
 * XREFs of ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QBEJPAURadialControllerActionTriggers@Input@Data@Windows@@PA_N@Z @ 0x102A7D3B
 * Callers:
 *     ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z @ 0x102A5EEC (-_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AAEJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995B9 (--4RadialControllerActionTriggers@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IAEXXZ @ 0x1029F444 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PA_NPAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x102A7B4F (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SGJPBGABV-$map@V-$basic_string@G.c)
 */

void *__thiscall InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
        InputGlobalToolHandler *this,
        struct Windows::Data::Input::RadialControllerActionTriggers *a2,
        bool *a3)
{
  int v4; // edi
  char *v5; // ecx
  void *PerAppCustomActionFromSettingsData; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-28h]
  const char *v10; // [esp+4h] [ebp-24h]
  int v11; // [esp+8h] [ebp-20h]
  void **v12; // [esp+10h] [ebp-18h] BYREF
  int v13; // [esp+14h] [ebp-14h]
  int v14; // [esp+18h] [ebp-10h]
  int v15; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  *a3 = 0;
  v4 = *((_DWORD *)this + 5) - 256;
  v5 = (char *)this + 88;
  v15 = 0;
  if ( *((_DWORD *)v5 + 5) >= 8u )
    v5 = *(char **)v5;
  PerAppCustomActionFromSettingsData = (void *)InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                                 (const WCHAR *)v5,
                                                 (int **)this + 15,
                                                 (unsigned __int8 *)a3,
                                                 &v12);
  v7 = PerAppCustomActionFromSettingsData;
  if ( (int)PerAppCustomActionFromSettingsData >= 0 )
  {
    if ( v4 < (v13 - (int)v12) / 88 )
    {
      Windows::Data::Input::RadialControllerActionTriggers::operator=(a2, (const void **)&v12[22 * v4 + 13]);
      *a3 = 1;
    }
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      902,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      PerAppCustomActionFromSettingsData,
      v9,
      v10,
      v11);
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&v12);
  return v7;
}
