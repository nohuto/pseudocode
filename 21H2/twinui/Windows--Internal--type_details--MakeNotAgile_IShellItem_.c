/*
 * XREFs of Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x1803D2690
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803D2760 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803D2760.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

void **__fastcall Windows::Internal::type_details::MakeNotAgile_IShellItem_(
        void **a1,
        Microsoft::WRL::AgileRef *this,
        int *a3)
{
  *a1 = 0LL;
  if ( *a3 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1);
    *a3 = Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a1);
  }
  return a1;
}
