/*
 * XREFs of ?reset@?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QAEXXZ @ 0x69C726FE
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRepoHelpers@@YGJPAUIInspectable@@PBGABV_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@Z @ 0x699A2B80 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_7fffd422e45b48bcf2d299bd1cd19651_@@@StateRep.c)
 *     ??1?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QAE@XZ @ 0x69C71221 (--1-$unique_any_array_ptr@PAUIInspectable@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 * Callees:
 *     ??$reset_array@Ucom_unknown_deleter@details@wil@@@?$unique_any_array_ptr@PAUIInspectable@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@AAEXABUcom_unknown_deleter@details@1@@Z @ 0x69C710C3 (--$reset_array@Ucom_unknown_deleter@details@wil@@@-$unique_any_array_ptr@PAUIInspectable@@U-$fun.c)
 */

void __thiscall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset(
        LPVOID *this)
{
  if ( *this )
  {
    wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::reset_array<wil::details::com_unknown_deleter>(
      this,
      (int)this);
    CoTaskMemFree(*this);
    *this = 0;
    this[1] = 0;
  }
}
