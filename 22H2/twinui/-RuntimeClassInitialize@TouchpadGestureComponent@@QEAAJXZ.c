/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QEAAJXZ @ 0x1800256CC
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180097744 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180025FF8 (-TouchpadSettingsManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18004420C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180088544 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 */

__int64 __fastcall TouchpadGestureComponent::RuntimeClassInitialize(TouchpadGestureComponent *this)
{
  void **v1; // rbx
  const struct _GUID *v3; // rcx
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-48h]
  unsigned __int64 *v10; // [rsp+28h] [rbp-40h]
  unsigned __int64 *v11; // [rsp+28h] [rbp-40h]
  char *v12; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v13[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (void **)((char *)this + 120);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  LODWORD(v12) = TouchpadSettingsManager_CreateInstance(v3, v1);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v12,
         L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
         (const unsigned __int16 *)0x28,
         v4,
         0LL,
         v10,
         (unsigned __int64 *)v12) )
  {
    v13[1] = (unsigned __int64)*v1;
    v13[0] = *(_OWORD *)&SID_TouchpadSettingsManager.Revision;
    LODWORD(v12) = CImmersiveShellComponent::RegisterServiceInformation(
                     (TouchpadGestureComponent *)((char *)this + 24),
                     (const struct CImmersiveShellComponent::ISC_SERVICE *)v13,
                     1u);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)&v12,
           L"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
           (const unsigned __int16 *)0x2F,
           v5,
           0LL,
           v11,
           (unsigned __int64 *)v12) )
    {
      return 0LL;
    }
    v7 = (unsigned int)v12;
    if ( (int)v12 < 0 )
    {
      v8 = 47LL;
      goto LABEL_6;
    }
  }
  else
  {
    v7 = (unsigned int)v12;
    if ( (int)v12 < 0 )
    {
      v8 = 40LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        (const char *)v7,
        v9);
    }
  }
  return v7;
}
