/*
 * XREFs of ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x1800634D4
 * Callers:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x1800640DC (--0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18002C080 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x1800635D0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18006361C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ @ 0x180063668 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAUHWND__@@V-$vector@IV-$allocator@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x1800636B4 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1800636B4.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180063A90 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=9
AppCustomizedMenuMap *__fastcall AppCustomizedMenuMap::AppCustomizedMenuMap(AppCustomizedMenuMap *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode(this);
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode(v2);
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>::_Buyheadnode(v3);
  *((_QWORD *)this + 6) = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((char *)this + 56);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 30) = 7LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_WORD *)this + 108) = 0;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 31) = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(v4);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xBDu,
    "AppCustomizedMenuMap: constructor",
    -2LL);
  return this;
}
