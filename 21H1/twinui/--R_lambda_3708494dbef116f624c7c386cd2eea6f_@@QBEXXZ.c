/*
 * XREFs of ??R_lambda_3708494dbef116f624c7c386cd2eea6f_@@QBEXXZ @ 0x10142F2E
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@UAGXXZ @ 0x10143C60 (-Run@-$CTaskWrapper@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ @ 0x100A681B (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QAEPAVAgileRef@23@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4@AAPAUIPrivilegedForegroundOperations@@@Details@WRL@Microsoft@@YGJPAPAVProxyModalWindow@Internal@ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x101427DA (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AAPAUHWND__@@AAPAU4.c)
 *     ??$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YGJPAUIProxyModalWindow@Internal@ShellExperienceHelpers@@PAVAgileRef@01@@Z @ 0x102C854E (--$AsAgile@UIProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@YGJPAUIProxyModal.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAEKXZ @ 0x102CD85B (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IAE.c)
 */

int __thiscall _lambda_3708494dbef116f624c7c386cd2eea6f_::operator()(int *this)
{
  struct IPrivilegedForegroundOperations **v1; // esi
  HWND *v2; // edi
  HWND *v3; // ebx
  int v4; // eax
  int *v5; // ebx
  IUnknown *v6; // esi
  int *v7; // eax
  int *v9; // [esp+10h] [ebp-14h] BYREF
  _DWORD v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v9 = this;
  v10[0] = 0;
  v11 = 0;
  v1 = *(struct IPrivilegedForegroundOperations ***)(*this + 8);
  v2 = *(HWND **)(*this + 4);
  v3 = *(HWND **)*this;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v10);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &,IPrivilegedForegroundOperations * &>(
         v10,
         v3,
         v2,
         v1);
  v5 = v9;
  *(_DWORD *)v9[2] = v4;
  if ( *(int *)v5[2] >= 0 )
  {
    v6 = v10[0] != 0 ? (IUnknown *)(v10[0] + 16) : 0;
    v9 = (int *)v5[1];
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v9);
    *(_DWORD *)v5[2] = Microsoft::WRL::AsAgile<ShellExperienceHelpers::Internal::IProxyModalWindow>(
                         v6,
                         (IAgileReference **)v7);
  }
  v11 = -1;
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(v10);
}
