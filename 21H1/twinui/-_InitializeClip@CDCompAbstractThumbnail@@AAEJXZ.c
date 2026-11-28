/*
 * XREFs of ?_InitializeClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x100E3012
 * Callers:
 *     ?SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x100E29E0 (-SetClip@CDCompAbstractThumbnail@@MAGJPBUtagRECT@@W4DCompThumbnailAnimation@@PAUIUIAnimationStor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@Z @ 0x100E3120 (--$_InitializeVariable@V_lambda_da525af57296d93a9f77d135def4c0b5_@@@CDCompAbstractThumbnail@@AAE.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_RemoveClip@CDCompAbstractThumbnail@@AAEJXZ @ 0x1022F7C2 (-_RemoveClip@CDCompAbstractThumbnail@@AAEJXZ.c)
 */

int __thiscall CDCompAbstractThumbnail::_InitializeClip(CDCompAbstractThumbnail *this)
{
  int v2; // esi
  int *v3; // edi
  int v4; // esi
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  int v9; // [esp+14h] [ebp-34h] BYREF
  double v10[5]; // [esp+18h] [ebp-30h] BYREF
  int v11; // [esp+44h] [ebp-4h]

  v2 = *((_DWORD *)this + 72);
  v3 = (int *)((char *)this + 100);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 25);
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 88))(*(_DWORD *)(*(_DWORD *)v2 + 88), v2, v3);
  if ( v4 < 0 )
    goto LABEL_9;
  v5 = *v3;
  v9 = v5;
  v10[0] = 0.0;
  v10[1] = 0.0;
  v10[2] = 0.0;
  v10[3] = 0.0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  v11 = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 4))(*(_DWORD *)(*(_DWORD *)v5 + 4), v5);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 79);
  v7 = CDCompAbstractThumbnail::_InitializeVariable<_lambda_da525af57296d93a9f77d135def4c0b5_>(
         v10,
         v6,
         (char *)this + 316,
         (char *)this + 76,
         v5);
  v11 = -1;
  v4 = v7;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  if ( v4 < 0
    || (v4 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 21) + 52))(
               *(_DWORD *)(**((_DWORD **)this + 21) + 52),
               *((_DWORD *)this + 21),
               *((_DWORD *)this + 25)),
        v4 < 0) )
  {
LABEL_9:
    CDCompAbstractThumbnail::_RemoveClip(this);
  }
  return v4;
}
