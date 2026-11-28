/*
 * XREFs of ?GetAnimationData@CSwitchThumbnailDeviceManager@@UAGJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAPAUTA_TRANSFORM@@PAPAUTA_TIMINGFUNCTION@@@Z @ 0x100E2150
 * Callers:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAUIUIAnimationStoryboard2@@PAUIUIAnimationVariable2@@QANI@Z @ 0x100E2962 (-_AddTransition@CDCompAbstractThumbnail@@AAEJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PAU.c)
 * Callees:
 *     <none>
 */

int __stdcall CSwitchThumbnailDeviceManager::GetAnimationData(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  int v5; // edx
  int v6; // ecx
  _DWORD *i; // esi
  _DWORD *v8; // eax
  unsigned int v10; // [esp+10h] [ebp-4h]

  v5 = 0;
  v6 = -2147023728;
  *a4 = 0;
  *a5 = 0;
  v10 = *(_DWORD *)(a1 + 44);
  if ( v10 )
  {
    for ( i = *(_DWORD **)(a1 + 40); ; ++i )
    {
      v8 = (_DWORD *)*i;
      if ( *(_DWORD *)*i == a2 && *(_DWORD *)v8[1] == a3 )
        break;
      if ( ++v5 >= v10 )
        return v6;
    }
    *a4 = v8[1];
    v6 = 0;
    *a5 = v8[2];
  }
  return v6;
}
