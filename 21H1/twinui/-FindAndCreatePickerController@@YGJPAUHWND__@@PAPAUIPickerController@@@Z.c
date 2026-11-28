/*
 * XREFs of ?FindAndCreatePickerController@@YGJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CBDC
 * Callers:
 *     ?_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CCEE (-_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 * Callees:
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOptions@1234@PAW4UserDisplayContext@1234@@Z @ 0x100D31C0 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YGJPAUHWND__@@W4ContextInspectionOp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@details@wil@@QAEX_NW4ReportingKind@3@I@Z @ 0x1014686C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectFilePicker@@@details@wil@@QAEX_NW.c)
 */

void *__fastcall FindAndCreatePickerController(const char *a1, LPVOID *a2)
{
  void *Instance; // eax
  void *v5; // esi
  void *v7; // eax
  HWND v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+0h] [ebp-10h]
  int v10; // [esp+4h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-Ch]
  int v12; // [esp+8h] [ebp-8h]
  int v13; // [esp+8h] [ebp-8h]
  int v14; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectFilePicker>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RedirectFilePicker>::GetImpl'::`2'::impl,
    1u,
    (int)a1,
    (int)a1);
  v14 = 0;
  if ( Windows::Internal::Shell::Holographic::GetWindowDisplayContext(1, a1, (int)&v14, v8, v10, v12) >= 0 && v14 == 1 )
  {
    Instance = (void *)CoCreateInstance(
                         &_GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                         0,
                         1u,
                         &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                         a2);
    v5 = Instance;
    if ( (int)Instance < 0 )
      wil::details::in1diag3::Return_Hr(
        25,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\PickerHelper.h",
        Instance,
        v9,
        v11,
        v13);
    return v5;
  }
  if ( CoCreateInstance(&CLSID_PickerControllerInProcServer, 0, 1u, &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67, a2) < 0 )
  {
    v7 = (void *)CoCreateInstance(
                   &_GUID_6a30ad66_de02_407c_8ea3_b1c03e1faa87,
                   0,
                   1u,
                   &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                   a2);
    v5 = v7;
    if ( (int)v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        32,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\PickerHelper.h",
        v7,
        v9,
        v11,
        v13);
    return v5;
  }
  return 0;
}
