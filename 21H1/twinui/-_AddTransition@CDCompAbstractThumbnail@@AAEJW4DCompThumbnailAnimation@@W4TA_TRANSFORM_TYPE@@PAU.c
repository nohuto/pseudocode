/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962
 * Callers:
 *     ?SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100DEA30 (-SetOpacity@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEv.c)
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x10133C0C (-_SetScale@CDCompAbstractThumbnail@@AAEJNNPAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@.c)
 *     ?SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1022E6C0 (-SetTilt@CDCompAbstractThumbnail@@MAGJNW4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEvent.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI_N@Z @ 0x100DF290 (-_AddTransition@CDCompAbstractThumbnail@@AAEJIIPAUTA_TIMINGFUNCTION@@PAUIUIAnimationStoryboard2@.c)
 *     ?GetAnimationData@CSwitchThumbnailDeviceManager@@UAGJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAPAUTA_TRANSFORM@@PAPAUTA_TIMINGFUNCTION@@@Z @ 0x100E2150 (-GetAnimationData@CSwitchThumbnailDeviceManager@@UAGJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_T.c)
 */

int __thiscall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *this,
        int a2,
        int a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5,
        double *a6,
        unsigned int a7)
{
  unsigned int v7; // esi
  int v8; // edi
  int (__stdcall *v9)(int, int, int, _DWORD *, _DWORD *); // ebx
  int AnimationData; // eax
  int v12; // [esp-14h] [ebp-2Ch]
  struct TA_TIMINGFUNCTION *v14; // [esp+10h] [ebp-8h] BYREF
  int v15; // [esp+14h] [ebp-4h] BYREF

  v15 = 0;
  v14 = 0;
  v7 = 0;
  v8 = 0;
  v9 = *(int (__stdcall **)(int, int, int, _DWORD *, _DWORD *))(**((_DWORD **)this + 70) + 36);
  v12 = *((_DWORD *)this + 70);
  if ( v9 == CSwitchThumbnailDeviceManager::GetAnimationData )
    AnimationData = CSwitchThumbnailDeviceManager::GetAnimationData(v12, a2, a3, &v15, &v14);
  else
    AnimationData = ((int (__thiscall *)(int (__stdcall *)(int, int, int, _DWORD *, _DWORD *), int, int, int, int *, struct TA_TIMINGFUNCTION **))v9)(
                      v9,
                      v12,
                      a2,
                      a3,
                      &v15,
                      &v14);
  if ( AnimationData >= 0 )
  {
    v7 = *(_DWORD *)(v15 + 8);
    v8 = *(_DWORD *)(v15 + 12);
  }
  return CDCompAbstractThumbnail::_AddTransition(this, v7, v8, v14, a4, a5, a6, a7, 0);
}
