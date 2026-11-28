/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MAGJW4DCompThumbnailBorderMode@@@Z @ 0x1022E090
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ @ 0x100E21B6 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z @ 0x100E3753 (-_CreateColorVisual@CDCompAbstractThumbnail@@IAEJKEPAPAUIDCompositionVisual2@@@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAEJQANHPAPAUIUIAnimationVariable2@@PAPAUIUIAnimationVariableOffset@@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@Z @ 0x1022BC60 (--$_InitializeVariable@V_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_@@@CDCompAbstractThumbnail@@AAE.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ @ 0x1022F7F1 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IAEXXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IAEJXZ @ 0x1022F81D (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IAEJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IAEJPAUIDCompositionVisual@@@Z @ 0x1022F86D (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IAEJPAUIDCompositionVisual@@@Z.c)
 */

void *__stdcall CDCompAbstractThumbnail::SetBorder(int a1, int a2)
{
  void *inited; // esi
  int v3; // eax
  int *v4; // edi
  int v5; // eax
  int v6; // esi
  int v7; // esi
  int v8; // esi
  CDCompAbstractThumbnail *v9; // edi
  double v10; // st7
  double v11; // st6
  int v12; // ecx
  int v13; // edi
  int v14; // esi
  int v15; // edi
  int *v16; // edi
  int v18; // [esp+48h] [ebp-78h]
  double v19[2]; // [esp+5Ch] [ebp-64h] BYREF
  double v20[2]; // [esp+6Ch] [ebp-54h] BYREF
  double v21; // [esp+7Ch] [ebp-44h]
  _DWORD v22[2]; // [esp+84h] [ebp-3Ch] BYREF
  _DWORD v23[2]; // [esp+8Ch] [ebp-34h] BYREF
  GDIHelpers *v24; // [esp+94h] [ebp-2Ch] BYREF
  unsigned __int8 v25[4]; // [esp+98h] [ebp-28h] BYREF
  int v26; // [esp+9Ch] [ebp-24h] BYREF
  int v27; // [esp+A0h] [ebp-20h] BYREF
  struct IDCompositionVisual2 *v28; // [esp+A4h] [ebp-1Ch] BYREF
  struct IDCompositionVisual2 *v29; // [esp+A8h] [ebp-18h] BYREF
  int v30; // [esp+ACh] [ebp-14h] BYREF
  int v31[3]; // [esp+B0h] [ebp-10h] BYREF
  int v32; // [esp+BCh] [ebp-4h]

  inited = 0;
  v3 = a2;
  v4 = (int *)(a1 + 80);
  if ( a2 )
  {
    if ( !*v4 )
    {
      v5 = *(_DWORD *)(a1 + 264);
      v24 = 0;
      v25[0] = 0;
      (*(void (__thiscall **)(_DWORD, int, int, GDIHelpers **, unsigned __int8 *))(*(_DWORD *)v5 + 60))(
        *(_DWORD *)(*(_DWORD *)v5 + 60),
        v5,
        a1 + 20,
        &v24,
        v25);
      v6 = *(_DWORD *)(a1 + 276);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
      inited = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 24))(
                         *(_DWORD *)(*(_DWORD *)v6 + 24),
                         v6,
                         v4);
      if ( (int)inited >= 0 )
        inited = (void *)CDCompAbstractThumbnail::_SetBorderVisualOffset(
                           (CDCompAbstractThumbnail *)(a1 - 12),
                           (struct IDCompositionVisual *)*v4);
      v28 = 0;
      v32 = 0;
      if ( (int)inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
        inited = (void *)CDCompAbstractThumbnail::_CreateColorVisual(
                           (CDCompAbstractThumbnail *)(a1 - 12),
                           v24,
                           v25[0],
                           &v28);
        if ( (int)inited >= 0 )
          inited = (void *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionVisual2 *, _DWORD, _DWORD))(*(_DWORD *)*v4 + 64))(
                             *(_DWORD *)(*(_DWORD *)*v4 + 64),
                             *v4,
                             v28,
                             0,
                             0);
      }
      v29 = 0;
      LOBYTE(v32) = 1;
      if ( (int)inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
        inited = (void *)CDCompAbstractThumbnail::_CreateColorVisual(
                           (CDCompAbstractThumbnail *)(a1 - 12),
                           0,
                           0xFFu,
                           &v29);
        if ( (int)inited >= 0 )
          inited = (void *)(*(int (__thiscall **)(_DWORD, int, struct IDCompositionVisual2 *, _DWORD, _DWORD))(*(_DWORD *)*v4 + 64))(
                             *(_DWORD *)(*(_DWORD *)*v4 + 64),
                             *v4,
                             v29,
                             0,
                             0);
      }
      v31[0] = 0;
      LOBYTE(v32) = 2;
      if ( (int)inited < 0 )
        goto LABEL_31;
      v7 = *(_DWORD *)(a1 + 276);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v31);
      inited = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v7 + 40))(
                         *(_DWORD *)(*(_DWORD *)v7 + 40),
                         v7,
                         v31);
      if ( (int)inited < 0 )
        goto LABEL_31;
      inited = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v31[0] + 16))(
                         *(_DWORD *)(*(_DWORD *)v31[0] + 16),
                         v31[0],
                         -0.5);
      if ( (int)inited < 0 )
        goto LABEL_31;
      inited = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v31[0] + 24))(
                         *(_DWORD *)(*(_DWORD *)v31[0] + 24),
                         v31[0],
                         -0.5);
      if ( (int)inited < 0 )
        goto LABEL_31;
      v30 = 0;
      LOBYTE(v32) = 3;
      v8 = *(_DWORD *)(a1 + 276);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      inited = (void *)(*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v8 + 44))(
                         *(_DWORD *)(*(_DWORD *)v8 + 44),
                         v8,
                         &v30);
      v9 = (CDCompAbstractThumbnail *)(a1 - 12);
      if ( (int)inited >= 0 )
      {
        inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 12));
        if ( (int)inited >= 0 )
        {
          inited = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, double *, int))(**(_DWORD **)(a1 + 288) + 36))(
                             *(_DWORD *)(**(_DWORD **)(a1 + 288) + 36),
                             *(_DWORD *)(a1 + 288),
                             v20,
                             2);
          if ( (int)inited >= 0 )
          {
            v26 = 2 * *(_DWORD *)(a1 + 20);
            v21 = (double)v26;
            v10 = v21;
            v11 = v21 / v20[0];
            v21 = (double)*(int *)(a1 + 12);
            v19[0] = v11 + v21;
            v21 = (double)*(int *)(a1 + 16);
            v19[1] = v10 / v20[1] + v21;
            v18 = v30;
            if ( v30 )
              (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v30 + 4))(*(_DWORD *)(*(_DWORD *)v30 + 4), v30);
            Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(a1 + 60));
            Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(a1 + 292));
            v9 = (CDCompAbstractThumbnail *)(a1 - 12);
            inited = (void *)CDCompAbstractThumbnail::_InitializeVariable<_lambda_c0db4f9b8d88f8f30d859dc265c31dc1_>(
                               (_DWORD *)(a1 - 12),
                               (int)v19,
                               v12,
                               (_DWORD *)(a1 + 292),
                               (_DWORD *)(a1 + 60),
                               v18);
            if ( (int)inited >= 0 )
            {
              v27 = 0;
              LOBYTE(v32) = 4;
              v13 = *(_DWORD *)(a1 + 276);
              v23[0] = v31[0];
              v23[1] = v30;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
              inited = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *, int, int *))(*(_DWORD *)v13 + 60))(
                                 *(_DWORD *)(*(_DWORD *)v13 + 60),
                                 v13,
                                 v23,
                                 2,
                                 &v27);
              if ( (int)inited >= 0 )
                inited = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionVisual2 *, int))(*(_DWORD *)v28 + 28))(
                                   *(_DWORD *)(*(_DWORD *)v28 + 28),
                                   v28,
                                   v27);
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
              v9 = (CDCompAbstractThumbnail *)(a1 - 12);
            }
          }
        }
      }
      LOBYTE(v32) = 2;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      if ( (int)inited < 0
        || (v14 = *(_DWORD *)(a1 + 276),
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 48)),
            inited = (void *)(*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v14 + 44))(
                               *(_DWORD *)(*(_DWORD *)v14 + 44),
                               v14,
                               a1 + 48),
            (int)inited < 0)
        || (inited = (void *)CDCompAbstractThumbnail::_SetBorderBackgroundScale(v9), (int)inited < 0) )
      {
LABEL_31:
        v16 = (int *)(a1 + 80);
      }
      else
      {
        v26 = 0;
        v22[0] = v31[0];
        v22[1] = *(_DWORD *)(a1 + 48);
        LOBYTE(v32) = 5;
        v15 = *(_DWORD *)(a1 + 276);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
        inited = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD *, int, int *))(*(_DWORD *)v15 + 60))(
                           *(_DWORD *)(*(_DWORD *)v15 + 60),
                           v15,
                           v22,
                           2,
                           &v26);
        if ( (int)inited >= 0 )
          inited = (void *)(*(int (__thiscall **)(_DWORD, struct IDCompositionVisual2 *, int))(*(_DWORD *)v29 + 28))(
                             *(_DWORD *)(*(_DWORD *)v29 + 28),
                             v29,
                             v26);
        LOBYTE(v32) = 2;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
        v16 = (int *)(a1 + 80);
        if ( (int)inited < 0 )
          goto LABEL_33;
        inited = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, _DWORD))(**(_DWORD **)(a1 - 4) + 64))(
                           *(_DWORD *)(**(_DWORD **)(a1 - 4) + 64),
                           *(_DWORD *)(a1 - 4),
                           *v16,
                           0,
                           *(_DWORD *)(a1 + 68));
      }
      if ( (int)inited >= 0 )
      {
LABEL_34:
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v31);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
        goto LABEL_37;
      }
LABEL_33:
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 12));
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(a1 + 292));
      Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(a1 + 60));
      *(_DWORD *)(a1 + 28) = 0;
      goto LABEL_34;
    }
LABEL_39:
    *(_DWORD *)(a1 + 28) = v3;
    return inited;
  }
  if ( !*v4 )
    goto LABEL_39;
  inited = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**(_DWORD **)(a1 - 4) + 68))(
                     *(_DWORD *)(**(_DWORD **)(a1 - 4) + 68),
                     *(_DWORD *)(a1 - 4),
                     *v4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(a1 + 292));
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(a1 + 60));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(a1 + 48));
  *(_DWORD *)(a1 + 20) = 0;
LABEL_37:
  if ( (int)inited >= 0 )
  {
    v3 = a2;
    goto LABEL_39;
  }
  return inited;
}
