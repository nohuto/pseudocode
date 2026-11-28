/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_a3a8e93a196d522623d7996ba3ba9aca_@@@ComTaskPool@Internal@Windows@@CGJW4TaskOptions@12@KPAPAUIProxyModalWindow@1ShellExperienceHelpers@@ABV_lambda_a3a8e93a196d522623d7996ba3ba9aca_@@@Z @ 0x101429C6
 * Callers:
 *     ??$MakeAndInitializeOnDedicatedSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@AAPAUHWND__@@AAPAU5@AAPAUIPrivilegedForegroundOperations@@@ComTaskPool@Internal@Windows@@SGJPAPAUIProxyModalWindow@1ShellExperienceHelpers@@AAPAUHWND__@@1AAPAUIPrivilegedForegroundOperations@@@Z @ 0x10142884 (--$MakeAndInitializeOnDedicatedSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIPr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$QueueTask@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_3708494dbef116f624c7c386cd2eea6f_@@@Z @ 0x1014296C (--$QueueTask@V_lambda_3708494dbef116f624c7c386cd2eea6f_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 */

int __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::IProxyModalWindow,_lambda_a3a8e93a196d522623d7996ba3ba9aca_>(
        int a1,
        int a2,
        void **a3,
        int a4)
{
  int v5; // ecx
  int v6; // esi
  int v8; // [esp-4h] [ebp-3Ch]
  _DWORD v9[3]; // [esp+10h] [ebp-28h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+1Ch] [ebp-1Ch] BYREF
  int v11; // [esp+20h] [ebp-18h] BYREF
  APTTYPE pAptType; // [esp+24h] [ebp-14h] BYREF
  int v13[3]; // [esp+28h] [ebp-10h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  *a3 = 0;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v11 = 0;
  v13[0] = 0;
  v14 = 0;
  v9[0] = a4;
  v9[1] = v13;
  v9[2] = &v11;
  v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_3708494dbef116f624c7c386cd2eea6f_>(v5, v8, a2, v9);
  if ( v6 >= 0 )
  {
    v6 = v11;
    if ( v11 >= 0 )
      v6 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)v13,
             &_GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
             a3);
  }
  v14 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v13);
  return v6;
}
