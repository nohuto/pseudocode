/*
 * XREFs of ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UAGJPBGPAPAUIInspectable@@@Z @ 0x101B8430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f26b8f4c6d78d21b582b274bcb35751c___ @ 0x101B6BA9 (Windows--Internal--ComTaskPool--QueueTask__lambda_f26b8f4c6d78d21b582b274bcb35751c___.c)
 */

int __stdcall HostedApplicationExperienceManager::CreateOOPActivationArgs(
        HostedApplicationExperienceManager *this,
        LPCWCH lpString2,
        struct IInspectable **a3)
{
  int v3; // esi
  int v4; // esi
  int v5; // ecx
  int v6; // edx
  int v8; // [esp-4h] [ebp-40h]
  unsigned int v9; // [esp+0h] [ebp-3Ch]
  const char *v10; // [esp+4h] [ebp-38h]
  int v11; // [esp+8h] [ebp-34h]
  _DWORD v12[3]; // [esp+10h] [ebp-2Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [esp+1Ch] [ebp-20h] BYREF
  LPCWCH lpString1; // [esp+20h] [ebp-1Ch]
  int v15; // [esp+24h] [ebp-18h] BYREF
  APTTYPE pAptType; // [esp+28h] [ebp-14h] BYREF
  int v17[3]; // [esp+2Ch] [ebp-10h] BYREF
  int v18; // [esp+38h] [ebp-4h]
  int retaddr; // [esp+40h] [ebp+4h]

  lpString1 = (LPCWCH)L"Windows.Internal.WebView.WebViewHostActivatedEventArgs";
  *a3 = 0;
  v3 = 0;
  while ( CompareStringOrdinal((&lpString1)[v3], -1, lpString2, -1, 1) != 2 )
  {
    if ( ++v3 )
    {
      v4 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        426,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (void *)0x80070005,
        v9,
        v10,
        v11);
      return v4;
    }
  }
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v8 = 33;
  else
    v8 = 65;
  v15 = 0;
  v17[0] = 0;
  v18 = 1;
  v12[1] = v17;
  v12[2] = &v15;
  v12[0] = lpString2;
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_f26b8f4c6d78d21b582b274bcb35751c___(v5, v8, v5, v12);
  if ( v4 >= 0 )
  {
    v4 = v15;
    if ( v15 >= 0 )
    {
      if ( v17[0] )
      {
        v4 = Microsoft::WRL::AgileRef::InternalResolve(
               (Microsoft::WRL::AgileRef *)v17,
               &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               (void **)a3);
      }
      else
      {
        *a3 = 0;
        v4 = -2147024809;
      }
      if ( v4 >= 0 )
      {
        v4 = 0;
        goto LABEL_21;
      }
      v6 = 455;
    }
    else
    {
      v6 = 453;
    }
  }
  else
  {
    v6 = 452;
  }
  wil::details::in1diag3::Return_Hr(
    v6,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (void *)v4,
    v9,
    v10,
    v11);
LABEL_21:
  v18 = 5;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v17);
  v18 = -1;
  return v4;
}
