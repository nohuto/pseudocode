/*
 * XREFs of ?Instance@ShellExecuteProvider@@KGPAV1@XZ @ 0x69954A89
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z @ 0x69906A8D (-ExecuteNormal@CShellExecute@@QAEXPAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _ShellExecuteExW@4 @ 0x69954310 (_ShellExecuteExW@4.c)
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z @ 0x69954489 (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QAEXABU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?zInternalStart@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6995491A (-zInternalStart@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?zInternalStart@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXXZ @ 0x6995498E (-zInternalStart@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MAEXXZ @ 0x69954A20 (-StopActivity@ShellExecuteNormal@ShellExecuteProvider@@MAEXXZ.c)
 *     ?Provider@ShellExecuteProvider@@SGQBU_tlgProvider_t@@XZ @ 0x69954A80 (-Provider@ShellExecuteProvider@@SGQBU_tlgProvider_t@@XZ.c)
 *     ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z @ 0x69954B20 (-StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QAEXPBD@Z.c)
 *     ?Stop@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QAEXJ@Z @ 0x69954BB9 (-Stop@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1ShellExecuteNormal@ShellExecuteProvider@@QAE@XZ @ 0x69A373CB (--1ShellExecuteNormal@ShellExecuteProvider@@QAE@XZ.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A374E5 (--_GRefAndObject@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0.c)
 *     ??_GRefAndObject@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QAEPAXI@Z @ 0x69A37536 (--_GRefAndObject@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflect_ea_69A37536.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69A380C0 (-NotifyFailure@-$ActivityBase@VShellExecuteProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?NotifyFailure@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UAE_NABUFailureInfo@2@@Z @ 0x69A38330 (-NotifyFailure@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@ShellExecuteExW@ShellExecuteProvider@@MAEXXZ @ 0x69A389C0 (-StopActivity@ShellExecuteExW@ShellExecuteProvider@@MAEXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QAEPAVShellExecuteProvider@@P6AXXZ@Z @ 0x69954A9F (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QAEPAVShellExecuteProvider@@P6AXXZ@Z.c)
 */

struct ShellExecuteProvider *__stdcall ShellExecuteProvider::Instance()
{
  return (struct ShellExecuteProvider *)wil::details::static_lazy<ShellExecuteProvider>::get(_lambda_fc6dca4f6e7dd7e56d1be7569b62f97f_::_lambda_invoker_cdecl_);
}
