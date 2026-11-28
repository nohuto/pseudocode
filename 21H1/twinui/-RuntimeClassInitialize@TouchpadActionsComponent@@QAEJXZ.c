/*
 * XREFs of ?RuntimeClassInitialize@TouchpadActionsComponent@@QAEJXZ @ 0x1010374E
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1010443E (--$MakeAndInitialize@VTouchpadActionsComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?TouchpadVolumeGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10101852 (-TouchpadVolumeGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10101982 (-TouchpadActionsGestureHandler_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x10103865 (-TouchpadActionsManager_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z @ 0x10117C24 (-_VerifyCriticalResult@CRVPrivate@@YG_NPAJPBGIPAVCCriticalFailureHandler@@PAK3@Z.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ @ 0x101232C3 (-InternalRelease@-$ComPtr@UITouchpadActionsManager@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall TouchpadActionsComponent::RuntimeClassInitialize(TouchpadActionsComponent *this)
{
  _DWORD *v2; // edi
  int v3; // edx
  int *v4; // ecx
  int *v5; // ecx
  int v6; // ecx
  int *v7; // ecx
  int v8; // eax
  int v9; // eax
  int *v10; // ecx
  void *result; // eax
  struct CCriticalFailureHandler *v12; // [esp+0h] [ebp-54h]
  const struct _GUID *v13; // [esp+0h] [ebp-54h]
  struct CCriticalFailureHandler *v14; // [esp+0h] [ebp-54h]
  struct CCriticalFailureHandler *v15; // [esp+0h] [ebp-54h]
  struct CCriticalFailureHandler *v16; // [esp+0h] [ebp-54h]
  unsigned int v17; // [esp+0h] [ebp-54h]
  unsigned int *v18; // [esp+4h] [ebp-50h]
  void **v19; // [esp+4h] [ebp-50h]
  unsigned int *v20; // [esp+4h] [ebp-50h]
  unsigned int *v21; // [esp+4h] [ebp-50h]
  unsigned int *v22; // [esp+4h] [ebp-50h]
  const char *v23; // [esp+4h] [ebp-50h]
  unsigned int *v24; // [esp+8h] [ebp-4Ch]
  unsigned int *v25; // [esp+8h] [ebp-4Ch]
  unsigned int *v26; // [esp+8h] [ebp-4Ch]
  unsigned int *v27; // [esp+8h] [ebp-4Ch]
  int v28; // [esp+8h] [ebp-4Ch]
  void *v29; // [esp+10h] [ebp-44h]
  void *v30; // [esp+14h] [ebp-40h]
  void *Instance; // [esp+18h] [ebp-3Ch]
  int *v32; // [esp+1Ch] [ebp-38h]
  void *v33; // [esp+1Ch] [ebp-38h]
  SID v34; // [esp+20h] [ebp-34h] BYREF
  int v35; // [esp+2Ch] [ebp-28h]
  int v36; // [esp+30h] [ebp-24h]
  int v37; // [esp+34h] [ebp-20h]
  SID v38; // [esp+38h] [ebp-1Ch]
  int v39; // [esp+44h] [ebp-10h]
  int v40; // [esp+48h] [ebp-Ch]
  int v41; // [esp+4Ch] [ebp-8h]
  int retaddr; // [esp+58h] [ebp+4h]

  v2 = (_DWORD *)((char *)this + 76);
  v3 = *((_DWORD *)this + 19);
  v32 = (int *)((char *)this + 76);
  if ( v3 )
  {
    *v2 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  Instance = TouchpadActionsGestureHandler_CreateInstance((int)this, v2);
  if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x25, v4, 0, (unsigned int)v4, v12, v18, v24) )
  {
    Microsoft::WRL::ComPtr<ITouchpadActionsManager>::InternalRelease((char *)this + 84);
    v30 = (void *)TouchpadActionsManager_CreateInstance(v13, v19);
    if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x26, v5, 0, (unsigned int)v5, v14, v20, v25) )
    {
      v6 = *((_DWORD *)this + 20);
      if ( v6 )
      {
        *((_DWORD *)this + 20) = 0;
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
      }
      v29 = TouchpadVolumeGestureHandler_CreateInstance(v6, (_DWORD *)this + 20);
      if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x27, v7, 0, (unsigned int)v7, v15, v21, v26) )
      {
        v8 = *v32;
        v34 = SID_TouchpadActionsGestureHandler;
        v35 = *((_DWORD *)&SID_TouchpadActionsGestureHandler + 3);
        v37 = 0;
        v36 = v8;
        v9 = *((_DWORD *)this + 20);
        v38 = SID_TouchpadVolumeGestureHandler;
        v39 = *((_DWORD *)&SID_TouchpadVolumeGestureHandler + 3);
        v41 = 0;
        v40 = v9;
        v33 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                        (TouchpadActionsComponent *)((char *)this + 20),
                        (const struct CImmersiveShellComponent::ISC_SERVICE *)&v34,
                        2u);
        if ( CRVPrivate::_VerifyCriticalResult((CRVPrivate *)0x2F, v10, 0, (unsigned int)v10, v16, v22, v27) )
        {
          return 0;
        }
        else
        {
          result = v33;
          if ( (int)v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              47,
              retaddr,
              (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
              v33,
              v17,
              v23,
              v28);
            return v33;
          }
        }
      }
      else
      {
        result = v29;
        if ( (int)v29 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            39,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
            v29,
            (unsigned int)v16,
            (const char *)v22,
            (int)v27);
          return v29;
        }
      }
    }
    else
    {
      result = v30;
      if ( (int)v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          38,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
          v30,
          (unsigned int)v15,
          (const char *)v21,
          (int)v26);
        return v30;
      }
    }
  }
  else
  {
    result = Instance;
    if ( (int)Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        37,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadactionscomponent.cpp",
        Instance,
        (unsigned int)v13,
        (const char *)v19,
        (int)v25);
      return Instance;
    }
  }
  return result;
}
