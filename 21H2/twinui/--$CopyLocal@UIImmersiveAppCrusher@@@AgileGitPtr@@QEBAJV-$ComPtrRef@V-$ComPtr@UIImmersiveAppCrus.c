/*
 * XREFs of ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180146B00
 * Callers:
 *     _lambda_15500d8de98fdd4fac2699c80c3322b6_::operator() @ 0x180147BC8 (_lambda_15500d8de98fdd4fac2699c80c3322b6_--operator().c)
 *     _lambda_1b6538d7ce187631e677f35c4a4f759d_::operator() @ 0x180147DBC (_lambda_1b6538d7ce187631e677f35c4a4f759d_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(Microsoft::WRL::AgileRef *this, void **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  if ( *(_QWORD *)this )
    return Microsoft::WRL::AgileRef::InternalResolve(this, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, a2);
  *a2 = 0LL;
  return 2147942487LL;
}
