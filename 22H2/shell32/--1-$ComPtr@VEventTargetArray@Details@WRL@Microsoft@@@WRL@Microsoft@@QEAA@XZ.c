/*
 * XREFs of ??1?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803FCE90
 * Callers:
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_30bff69ff1750afe2c076f058191f0d1__Windows::UI::Xaml::Interop::IBindableVectorChangedEventHandler__::_1_::dtor$0 @ 0x1803FB216 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_30bff69ff1750afe2c076f058191f0d1__Win.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_7f6bc418eeada04d2c8007c62c38978d__Windows::UI::Xaml::Data::IPropertyChangedEventHandler__::_1_::dtor$0 @ 0x1803FB39D (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_7f6bc418eeada04d2c8007c62c38978d__Win.c)
 *     _Microsoft::WRL::Details::Make_CCopyThread_IUnknown___&_unsigned_short_const___&_IDataObject___&_unsigned_long_&_unsigned_short_const___&__::_1_::dtor$0 @ 0x1804C41AF (_Microsoft--WRL--Details--Make_CCopyThread_IUnknown___-_unsigned_short_const___-_IDataObject___-.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CB220 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::~ComPtr<Microsoft::WRL::Details::EventTargetArray>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
             result,
             a2);
  }
  return result;
}
