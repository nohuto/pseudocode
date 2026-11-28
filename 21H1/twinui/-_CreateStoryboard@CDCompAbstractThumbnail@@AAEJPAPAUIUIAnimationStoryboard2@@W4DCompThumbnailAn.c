/*
 * XREFs of ?_CreateStoryboard@CDCompAbstractThumbnail@@AAEJPAPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E2C2A
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30 (-SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEv.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z @ 0x1022E600 (-SetScale@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@@Z.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E6C0 (-SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEvent.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E910 (-Start2DAnimation@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailAnimation@@PAUIUIAnimationStorybo.c)
 *     ?_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@PAPAUIDCompositionRotateTransform3D@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022F434 (-_MakeOneShotAnimatedRotationTransform@CDCompAbstractThumbnail@@IAEJW4DCompThumbnailAnimation@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UAG?AU_GUID@@XZ @ 0x100A8CD0 (-GetAnimationTelemetryGuid@CSwitchThumbnailDeviceManager@@UAG-AU_GUID@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtraData@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100E2510 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIStoryboardExtra.c)
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QAU_GUID@@AAW4DCompThumbnailAnimation@@@Z @ 0x100E2D35 (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AAW4DCompThumbnailAnimation@@@Det.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 */

int __thiscall CDCompAbstractThumbnail::_CreateStoryboard(int this, int *a2, int a3, int a4)
{
  int v5; // esi
  int v6; // edi
  struct _GUID *(__stdcall *v7)(CSwitchThumbnailDeviceManager *, struct _GUID *__return_ptr); // esi
  void (__thiscall *v8)(_DWORD); // ebx
  int v9; // eax
  CSwitchThumbnailDeviceManager *v11; // [esp-8h] [ebp-48h]
  int v12; // [esp+14h] [ebp-2Ch]
  _DWORD *v13; // [esp+18h] [ebp-28h]
  int v14; // [esp+1Ch] [ebp-24h] BYREF
  struct _GUID v15; // [esp+20h] [ebp-20h] BYREF
  int v16; // [esp+3Ch] [ebp-4h]

  v12 = a4;
  *a2 = 0;
  v14 = 0;
  v16 = 0;
  v5 = *(_DWORD *)(this + 292);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
  v6 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 24))(*(_DWORD *)(*(_DWORD *)v5 + 24), v5, &v14);
  if ( v6 >= 0 )
  {
    v7 = *(struct _GUID *(__stdcall **)(CSwitchThumbnailDeviceManager *, struct _GUID *__return_ptr))(**(_DWORD **)(this + 280) + 64);
    v11 = *(CSwitchThumbnailDeviceManager **)(this + 280);
    if ( v7 == CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid )
      CSwitchThumbnailDeviceManager::GetAnimationTelemetryGuid(v11, &v15);
    else
      ((void (__thiscall *)(struct _GUID *(__stdcall *)(CSwitchThumbnailDeviceManager *, struct _GUID *__return_ptr), CSwitchThumbnailDeviceManager *, struct _GUID *))v7)(
        v7,
        v11,
        &v15);
    Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(&a3);
    LOBYTE(v16) = 1;
    if ( v13 )
      v6 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 64))(*(_DWORD *)(*(_DWORD *)v14 + 64), v14);
    else
      v6 = -2147024882;
    LOBYTE(v16) = 0;
    if ( v13 )
    {
      v8 = *(void (__thiscall **)(_DWORD))(*v13 + 8);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IStoryboardExtraData>::Release(v13);
      else
        v8(*(_DWORD *)(*v13 + 8));
    }
    if ( v6 >= 0 )
    {
      if ( v12 )
        v6 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD))(*(_DWORD *)v14 + 80))(
               *(_DWORD *)(*(_DWORD *)v14 + 80),
               v14,
               v12,
               0,
               0);
      if ( v6 >= 0 )
      {
        v9 = v14;
        if ( v14 )
        {
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v14 + 4))(*(_DWORD *)(*(_DWORD *)v14 + 4), v14);
          v9 = v14;
        }
        v6 = 0;
        *a2 = v9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(&v14);
  return v6;
}
