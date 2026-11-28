/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x10299CCA
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@0PAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@PAI@Z @ 0x102A1425 (-AddCustomMenuSection@InputDialMenuStateModel@@QAEJPAUHWND__@@0PAU-$IEventHandler@PAUIInspectabl.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QAEXXZ @ 0x100B7902 (-_Decref@_Ref_count_base@std@@QAEXXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ @ 0x100BD1B0 (-Info@InputDialTraceProvider@InputDial@@SAXPBD0I0ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QAEXABV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@2@@Z @ 0x101BBE5A (-push_back@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienc.c)
 *     ??$make_shared@VMenuSection@@AAPAUHWND__@@@std@@YG?AV?$shared_ptr@VMenuSection@@@0@AAPAUHWND__@@@Z @ 0x1029710F (--$make_shared@VMenuSection@@AAPAUHWND__@@@std@@YG-AV-$shared_ptr@VMenuSection@@@0@AAPAUHWND__@@.c)
 *     ??A?$map@PAUHWND__@@IU?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@I@std@@@3@@std@@QAEAAIABQAUHWND__@@@Z @ 0x102997FD (--A-$map@PAUHWND__@@IU-$less@PAUHWND__@@@std@@V-$allocator@U-$pair@QAUHWND__@@I@std@@@3@@std@@QA.c)
 *     ??A?$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PAUHWND__@@@std@@V?$allocator@U?$pair@QAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@QAEAAUInputDialCustomizedAppToolsInfo@@ABQAUHWND__@@@Z @ 0x1029986C (--A-$map@PAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PAUHWND__@@@std@@V-$allocator@U-$p.c)
 *     ?Add@?$AgileEventSource@U?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QAEJPAU?$IEventHandler@PAUIInspectable@@@Foundation@Windows@@PAUEventRegistrationToken@@@Z @ 0x10299C63 (-Add@-$AgileEventSource@U-$IEventHandler@PAUIInspectable@@@Foundation@Windows@@U-$InvokeModeOpti.c)
 */

int __thiscall AppCustomizedMenuMap::AddMenuSection(int this, int a2, int a3, IUnknown *a4, _DWORD *a5, int *a6)
{
  RTL_SRWLOCK *v7; // esi
  int v8; // esi
  int v9; // edx
  int *v11; // eax
  int *v12; // eax
  int *v13; // esi
  int v14; // edi
  unsigned int v15; // [esp+0h] [ebp-2Ch]
  const char *v16; // [esp+4h] [ebp-28h]
  int v17; // [esp+8h] [ebp-24h]
  int *v18; // [esp+10h] [ebp-1Ch] BYREF
  std::_Ref_count_base *v19; // [esp+14h] [ebp-18h]
  int v20; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    82,
    "AddMenuSection: to 0x%08x",
    a2);
  std::make_shared<MenuSection,HWND__ * &>(&v18, (HWND *)&a3);
  v20 = 0;
  v7 = (RTL_SRWLOCK *)v18;
  if ( !v18 )
  {
    v8 = -2147024882;
    v9 = 342;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v9,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (void *)v8,
      v15,
      v16,
      v17);
    v20 = -1;
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    return v8;
  }
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    49,
    "Initialize Menu Section");
  v8 = Microsoft::WRL::AgileEventSource<Windows::Foundation::IEventHandler<IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::Add(
         v7 + 4,
         a4,
         a5);
  if ( v8 < 0 )
  {
    v9 = 343;
    goto LABEL_3;
  }
  LOBYTE(v20) = 1;
  v11 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::operator[]((int *)this, (unsigned int *)&a2);
  std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::push_back(
    (int)v11,
    (int *)&v18);
  v20 = 0;
  v12 = std::map<HWND__ *,unsigned int>::operator[]((int **)(this + 8), &a2);
  v13 = a6;
  v14 = *v12;
  *v18 = *v12;
  *v13 = v14;
  *std::map<HWND__ *,unsigned int>::operator[]((int **)(this + 8), &a2) = v14 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    98,
    "Menu Section created with section Id : %d",
    *v13);
  v20 = -1;
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  return 0;
}
