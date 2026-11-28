/*
 * XREFs of ??1?$ComPtr@U?$IEventHandler@_N@Foundation@Windows@@@WRL@Microsoft@@QAE@XZ @ 0x1023290D
 * Callers:
 *     _lambda_2c6378c9750885fdb8663d7ab3cf6b28_::operator()_IInspectable___unsigned_char_ @ 0x10267DE7 (_lambda_2c6378c9750885fdb8663d7ab3cf6b28_--operator()_IInspectable___unsigned_char_.c)
 *     ??0ComponentUIHostedAppFrame@@QAE@XZ @ 0x1031FE6D (--0ComponentUIHostedAppFrame@@QAE@XZ.c)
 *     ?InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z @ 0x10320C30 (-InvokeBackNavigation@ComponentUIHostedAppFrame@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __thiscall Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::~ComPtr<Windows::Foundation::IEventHandler<bool>>(
        int *this)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<bool>>::InternalRelease(this);
}
