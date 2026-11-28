/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AAEJXZ @ 0x1029F2B1
 * Callers:
 *     _lambda_894e28651ae326cab7a41a58096d0f99_::operator() @ 0x10299A10 (_lambda_894e28651ae326cab7a41a58096d0f99_--operator().c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QAE@XZ @ 0x100F0485 (--0RadialControllerActions@Input@Data@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995EB (--4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?SetCustomActions@InputGlobalToolHandler@@QAEJAAV?$vector@HV?$allocator@H@std@@@std@@00@Z @ 0x102A821F (-SetCustomActions@InputGlobalToolHandler@@QAEJAAV-$vector@HV-$allocator@H@std@@@std@@00@Z.c)
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QAEJABV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x102A827C (-SetPerAppCustomActions@InputGlobalToolHandler@@QAEJABV-$map@V-$basic_string@GU-$char_traits@G@s.c)
 */

void *__thiscall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  void *v2; // edi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-5Ch]
  const char *v6; // [esp+4h] [ebp-58h]
  int v7; // [esp+8h] [ebp-54h]
  _DWORD v8[5]; // [esp+10h] [ebp-4Ch] BYREF
  _BYTE v9[12]; // [esp+24h] [ebp-38h] BYREF
  _BYTE v10[12]; // [esp+30h] [ebp-2Ch] BYREF
  _BYTE v11[12]; // [esp+3Ch] [ebp-20h] BYREF
  int v12; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v8);
  v12 = 1;
  Windows::Data::Input::RadialControllerActions::operator=(v8, (int)this + 32);
  v12 = 0;
  v2 = (void *)InputGlobalToolHandler::SetCustomActions(v10, v9, v11);
  if ( (int)v2 < 0 )
  {
    v3 = 1313;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v2,
      v5,
      v6,
      v7);
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v11);
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v10);
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v9);
    std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v8);
    return v2;
  }
  v2 = (void *)InputGlobalToolHandler::SetPerAppCustomActions((char *)this + 88);
  if ( (int)v2 < 0 )
  {
    v3 = 1315;
    goto LABEL_5;
  }
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v11);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v10);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v9);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v8);
  return 0;
}
