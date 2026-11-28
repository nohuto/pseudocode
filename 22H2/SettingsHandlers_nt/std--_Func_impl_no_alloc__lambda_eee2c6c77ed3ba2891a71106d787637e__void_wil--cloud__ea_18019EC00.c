/*
 * XREFs of std::_Func_impl_no_alloc__lambda_eee2c6c77ed3ba2891a71106d787637e__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x18019EC00
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x180194FD0 (SystemSettings--RadialControllerSettings--DumpSettingsDataIfEnabled.c)
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180195934 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@AEBV01@@Z.c)
 */

void __fastcall std::_Func_impl_no_alloc__lambda_eee2c6c77ed3ba2891a71106d787637e__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(*(_QWORD *)(a1 + 8) + 184LL, a2);
  SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled((_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL));
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 168LL));
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    183,
    "OnSingletonInit: RadialControllerSettings loaded.");
}
