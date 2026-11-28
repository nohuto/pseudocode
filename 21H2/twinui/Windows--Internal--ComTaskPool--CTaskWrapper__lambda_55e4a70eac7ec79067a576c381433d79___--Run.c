/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run @ 0x1803C95E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___ @ 0x1803C884C (wil--ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::Run(
        __int64 a1)
{
  __int64 *v1; // rbx
  Microsoft::WRL::AgileRef *v2; // rcx
  int v3; // eax
  __int64 *v5[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0LL;
  v1 = (__int64 *)(a1 + 16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  v2 = (Microsoft::WRL::AgileRef *)(v1[3] + 16);
  if ( *(_QWORD *)v2 )
  {
    v3 = Microsoft::WRL::AgileRef::InternalResolve(v2, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v6);
  }
  else
  {
    v6 = 0LL;
    v3 = -2147024809;
  }
  if ( v3 >= 0 )
  {
    v5[1] = v1;
    v5[0] = (__int64 *)&v6;
    v5[2] = v1 + 2;
    wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf___(v5);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
}
