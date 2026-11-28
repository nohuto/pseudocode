/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180272B24
 * Callers:
 *     ??1_lambda_97ac61f2f6f49fd46980235355eadd02_@@QEAA@XZ @ 0x1800C7330 (--1_lambda_97ac61f2f6f49fd46980235355eadd02_@@QEAA@XZ.c)
 *     _wil::details::BufferOverBlob::BufferOverBlob_::_1_::dtor$1 @ 0x1800DB9C6 (_wil--details--BufferOverBlob--BufferOverBlob_--_1_--dtor$1.c)
 *     ??_EBufferOverBlob@details@wil@@UEAAPEAXI@Z @ 0x1800DCC60 (--_EBufferOverBlob@details@wil@@UEAAPEAXI@Z.c)
 *     _wil::cloud_store::subscribe_internal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$9 @ 0x18027152A (_wil--cloud_store--subscribe_internal_Windows--Data--Input--RadialControllerSetting_ea_18027152A.c)
 *     _wil::details::AddRefCurrentModule_::_1_::dtor$0 @ 0x180274AEB (_wil--details--AddRefCurrentModule_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>>(
        HMODULE *a1)
{
  HMODULE v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return FreeLibrary(v1);
  return result;
}
