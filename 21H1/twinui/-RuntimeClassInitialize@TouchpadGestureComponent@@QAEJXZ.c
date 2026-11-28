/*
 * XREFs of ?RuntimeClassInitialize@TouchpadGestureComponent@@QAEJXZ @ 0x101036B0
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10104198 (--$MakeAndInitialize@VTouchpadGestureComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?TouchpadSettingsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x101017F0 (-TouchpadSettingsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ @ 0x1011FEC7 (-InternalRelease@-$ComPtr@UITouchpadGestureComponentSettingsManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

char *__usercall TouchpadGestureComponent::RuntimeClassInitialize@<eax>(
        TouchpadGestureComponent *this@<ecx>,
        struct CCriticalFailureHandler *a2@<edi>,
        unsigned int *a3@<esi>)
{
  int *v3; // ebx
  int v4; // ecx
  unsigned int *Instance; // eax
  int *v6; // ecx
  int v7; // eax
  int *v8; // ecx
  char *result; // eax
  struct CCriticalFailureHandler *v10; // [esp+0h] [ebp-28h]
  unsigned int *v11; // [esp+0h] [ebp-28h]
  unsigned int v12; // [esp+0h] [ebp-28h]
  char *v13; // [esp+4h] [ebp-24h]
  void *v14; // [esp+4h] [ebp-24h]
  char *v16; // [esp+8h] [ebp-20h]
  char *v17; // [esp+8h] [ebp-20h]
  void *v18; // [esp+8h] [ebp-20h]
  SID v19; // [esp+Ch] [ebp-1Ch] BYREF
  int v20; // [esp+18h] [ebp-10h]
  int v21; // [esp+1Ch] [ebp-Ch]
  int v22; // [esp+20h] [ebp-8h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v3 = (int *)((char *)this + 64);
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager>::InternalRelease((char *)this + 64);
  Instance = (unsigned int *)TouchpadSettingsManager_CreateInstance(v4, v3);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)0x28,
         v6,
         0,
         (unsigned int)v6,
         v10,
         Instance,
         (unsigned int *)this) )
  {
    v7 = *v3;
    v19 = SID_TouchpadSettingsManager;
    v20 = *((_DWORD *)&SID_TouchpadSettingsManager + 3);
    v22 = 0;
    v21 = v7;
    v17 = (char *)CImmersiveShellComponent::RegisterServiceInformation(
                    (CImmersiveShellComponent *)(v16 + 12),
                    (const struct CImmersiveShellComponent::ISC_SERVICE *)&v19,
                    1u);
    if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x2F, v8, 0, (unsigned int)v8, a2, a3, v11) )
    {
      return 0;
    }
    else
    {
      result = v17;
      if ( (int)v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          47,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
          v17,
          v12,
          v13,
          (int)v17);
        return (char *)v18;
      }
    }
  }
  else
  {
    result = v13;
    if ( (int)v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        40,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
        v13,
        (unsigned int)v11,
        v13,
        (int)v16);
      return (char *)v14;
    }
  }
  return result;
}
