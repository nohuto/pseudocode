/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@QAEXPAUHKEY__@@@Z @ 0x100B4BDE
 * Callers:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x10132887 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ @ 0x10147BC5 (-TryWriteCurrentStateToRegistry@QuietHoursService@@AAEXXZ.c)
 *     _CreatePerUserExtensionIdentifier@4 @ 0x10151BEF (_CreatePerUserExtensionIdentifier@4.c)
 *     _lambda_1905f387dbcf3194dc77924d41c33f7d_::operator() @ 0x10151EFE (_lambda_1905f387dbcf3194dc77924d41c33f7d_--operator().c)
 *     _lambda_1fc907f27805fd50bcff260ee5905035_::operator() @ 0x10151FB4 (_lambda_1fc907f27805fd50bcff260ee5905035_--operator().c)
 *     _lambda_6ff22d41e3b908377490b3c0fe02a413_::operator() @ 0x101520D7 (_lambda_6ff22d41e3b908377490b3c0fe02a413_--operator().c)
 *     _lambda_7d3e94ddd6bd4980170c3bf1cb4c451f_::operator() @ 0x101521F3 (_lambda_7d3e94ddd6bd4980170c3bf1cb4c451f_--operator().c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAUHKEY__@@@Z @ 0x101C8AA3 (-close_reset@-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@YGJ0@ZU-$integral_constant@.c)
 */

int __thiscall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        _DWORD *this,
        int a2)
{
  int result; // eax

  if ( *this )
    wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>::close_reset();
  result = a2;
  *this = a2;
  return result;
}
