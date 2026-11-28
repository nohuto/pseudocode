/*
 * XREFs of ??1StackEntry@@QEAA@XZ @ 0x180398958
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_c9bc589def8c128fffee27bf11300dee___::Invoke @ 0x18007C380 (CAsyncCallbackWithLambda__lambda_c9bc589def8c128fffee27bf11300dee___--Invoke.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
}
