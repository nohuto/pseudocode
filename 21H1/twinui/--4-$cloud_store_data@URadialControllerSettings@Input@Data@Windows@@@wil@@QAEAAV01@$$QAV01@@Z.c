/*
 * XREFs of ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QAEAAV01@$$QAV01@@Z @ 0x10298F9F
 * Callers:
 *     ??R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x10140921 (--R_lambda_d4826dc1955cee2317352639ffdaf59d_@@QBEJPAUICloudStoreDataWatcher@Cloud@Storage@Intern.c)
 *     _lambda_894e28651ae326cab7a41a58096d0f99_::operator() @ 0x10299A10 (_lambda_894e28651ae326cab7a41a58096d0f99_--operator().c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_Copy@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IAEXABV01@U?$integral_constant@_N$0A@@1@@Z @ 0x10295897 (--$_Copy@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_trai.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995EB (--4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QAEXXZ @ 0x1029F685 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G_ea_1029F685.c)
 */

int __thiscall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(int this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int v6; // [esp+Ch] [ebp-4h]

  Windows::Data::Input::RadialControllerActions::operator=(a2);
  if ( this + 56 != a2 + 56 )
  {
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::clear(this + 56);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Copy<std::integral_constant<bool,0>>(
      (_DWORD *)(this + 56),
      (_DWORD *)(a2 + 56),
      v6);
  }
  *(_DWORD *)(this + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(this + 68) = *(_DWORD *)(a2 + 68);
  v3 = *(_DWORD *)(a2 + 72);
  *(_DWORD *)(a2 + 72) = 0;
  v4 = *(_DWORD *)(this + 72);
  *(_DWORD *)(this + 72) = v3;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  *(_BYTE *)(this + 76) = *(_BYTE *)(a2 + 76);
  *(_BYTE *)(this + 77) = *(_BYTE *)(a2 + 77);
  *(_BYTE *)(this + 78) = *(_BYTE *)(a2 + 78);
  return this;
}
