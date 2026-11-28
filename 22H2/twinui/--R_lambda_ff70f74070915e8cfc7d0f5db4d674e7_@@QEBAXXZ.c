/*
 * XREFs of ??R_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@QEBAXXZ @ 0x1802B1D7C
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802B7530 (-Run@-$CTaskWrapper@V_lambda_ff70f74070915e8cfc7d0f5db4d674e7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18002377C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModalWindow@Internal@ShellExperienceHelpers@@PEAVAgileRef@01@@Z @ 0x1802AD930 (--$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YAJPEAUIProxyModa.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@AEAPEAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1AEAPEAUIPrivilegedForegroundOperations@@@Z @ 0x1802AE5C4 (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802B51B0 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_ff70f74070915e8cfc7d0f5db4d674e7_::operator()(__int64 a1)
{
  struct IPrivilegedForegroundOperations **v2; // rbx
  HWND *v3; // rdi
  HWND *v4; // rsi
  IUnknown *v5; // rbx
  __int64 *v6; // rax
  ShellExperienceHelpers::Internal::ProxyModalWindow *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  v2 = *(struct IPrivilegedForegroundOperations ***)(*(_QWORD *)a1 + 16LL);
  v3 = *(HWND **)(*(_QWORD *)a1 + 8LL);
  v4 = **(HWND ***)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v8);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
                             &v8,
                             v4,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = (IUnknown *)(((unsigned __int64)v8 + 32) & -(__int64)(v8 != 0LL));
    v9 = *(__int64 **)(a1 + 8);
    v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<ShellExperienceHelpers::Internal::IProxyModalWindow>(
                               v5,
                               (IAgileReference **)v6);
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v8);
}
