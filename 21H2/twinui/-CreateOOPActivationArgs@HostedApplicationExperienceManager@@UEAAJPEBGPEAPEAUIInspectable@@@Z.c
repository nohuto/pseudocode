/*
 * XREFs of ?CreateOOPActivationArgs@HostedApplicationExperienceManager@@UEAAJPEBGPEAPEAUIInspectable@@@Z @ 0x1801534D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___ @ 0x18014F518 (Windows--Internal--ComTaskPool--QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall HostedApplicationExperienceManager::CreateOOPActivationArgs(
        HostedApplicationExperienceManager *this,
        const WCHAR *a2,
        struct IInspectable **a3)
{
  int v5; // ebx
  LPCWCH *i; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // edx
  int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  APTTYPEQUALIFIER pAptQualifier; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v18[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char *v20; // [rsp+A0h] [rbp+30h] BYREF
  APTTYPE pAptType; // [rsp+A8h] [rbp+38h] BYREF

  v17[1] = -2LL;
  *a3 = 0LL;
  v17[0] = L"Windows.Internal.WebView.WebViewHostActivatedEventArgs";
  v5 = 0;
  for ( i = (LPCWCH *)v17; CompareStringOrdinal(*i, -1, a2, -1, 1) != 2; ++i )
  {
    if ( ++v5 )
    {
      v7 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        (const char *)0x80070005LL);
      return v7;
    }
  }
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v10 = 33;
  else
    v10 = 65;
  LODWORD(v20) = 0;
  v16 = 0LL;
  v18[0] = a2;
  v18[1] = &v16;
  v18[2] = &v20;
  v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_4cf99c11ef048f5c32707b6cb6952788___(v8, v10, v9, (__int64)v18);
  v7 = v11;
  if ( v11 >= 0 )
  {
    v7 = (unsigned int)v20;
    if ( (int)v20 >= 0 )
    {
      if ( v16 )
      {
        v7 = Microsoft::WRL::AgileRef::InternalResolve(
               (Microsoft::WRL::AgileRef *)&v16,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               (void **)a3);
      }
      else
      {
        *a3 = 0LL;
        v7 = -2147024809;
      }
      if ( (v7 & 0x80000000) == 0 )
      {
        v7 = 0;
        goto LABEL_22;
      }
      v13 = 455LL;
    }
    else
    {
      v13 = 453LL;
    }
    v12 = v7;
  }
  else
  {
    v12 = (unsigned int)v11;
    v13 = 452LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)v12);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
  return v7;
}
