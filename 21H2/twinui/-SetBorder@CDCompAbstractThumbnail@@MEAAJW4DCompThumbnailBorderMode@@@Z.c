/*
 * XREFs of ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x1801EC530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1800AA9B8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@Z @ 0x1801E91E8 (--$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EE15C (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x1801EE88C (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801EE91C (-_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z @ 0x1801EE968 (-_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDCompAbstractThumbnail::SetBorder(__int64 a1, int a2)
{
  int v2; // ebx
  int inited; // esi
  __int64 *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rbx
  struct IDCompositionVisual2 *v8; // rbx
  struct IDCompositionVisual2 *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rsi
  __int64 v12; // r8
  double v13; // xmm2_8
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v24; // [rsp+38h] [rbp-39h] BYREF
  __int64 v25; // [rsp+40h] [rbp-31h] BYREF
  __int64 v26; // [rsp+48h] [rbp-29h] BYREF
  struct IDCompositionVisual2 *v27; // [rsp+50h] [rbp-21h] BYREF
  struct IDCompositionVisual2 *v28; // [rsp+58h] [rbp-19h] BYREF
  __int64 v29; // [rsp+60h] [rbp-11h] BYREF
  __int64 v30; // [rsp+68h] [rbp-9h]
  double v31[2]; // [rsp+70h] [rbp-1h] BYREF
  double v32[9]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int8 v34; // [rsp+E8h] [rbp+77h] BYREF
  unsigned int v35; // [rsp+F0h] [rbp+7Fh] BYREF

  v32[2] = NAN;
  v2 = a2;
  inited = 0;
  v5 = (__int64 *)(a1 + 144);
  v6 = *(_QWORD *)(a1 + 144);
  if ( v2 )
  {
    if ( !v6 )
    {
      v35 = 0;
      v34 = 0;
      (*(void (__fastcall **)(_QWORD, __int64, unsigned int *, unsigned __int8 *))(**(_QWORD **)(a1 + 424) + 120LL))(
        *(_QWORD *)(a1 + 424),
        a1 + 32,
        &v35,
        &v34);
      v7 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, v5);
      if ( inited >= 0 )
        inited = CDCompAbstractThumbnail::_SetBorderVisualOffset(
                   (CDCompAbstractThumbnail *)(a1 - 24),
                   (struct IDCompositionVisual *)*v5);
      v8 = 0LL;
      v28 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
        inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), v35, v34, &v28);
        v8 = v28;
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v28,
                     0LL,
                     0LL);
      }
      v9 = 0LL;
      v27 = 0LL;
      if ( inited >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
        inited = CDCompAbstractThumbnail::_CreateColorVisual((CDCompAbstractThumbnail *)(a1 - 24), 0, 0xFFu, &v27);
        v9 = v27;
        if ( inited >= 0 )
          inited = (*(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 *, _QWORD, _QWORD))(*(_QWORD *)*v5 + 128LL))(
                     *v5,
                     v27,
                     0LL,
                     0LL);
      }
      v25 = 0LL;
      if ( inited < 0 )
        goto LABEL_36;
      v10 = *(_QWORD *)(a1 + 448);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
      inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 80LL))(v10, &v25);
      if ( inited >= 0 )
      {
        inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 32LL))(v25);
        if ( inited >= 0 )
        {
          inited = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 48LL))(v25);
          if ( inited >= 0 )
          {
            v26 = 0LL;
            v11 = *(_QWORD *)(a1 + 448);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            inited = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 88LL))(v11, &v26);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                inited = (*(__int64 (__fastcall **)(_QWORD, double *, __int64))(**(_QWORD **)(a1 + 472) + 72LL))(
                           *(_QWORD *)(a1 + 472),
                           v31,
                           2LL);
                if ( inited >= 0 )
                {
                  v13 = (double)(2 * *(_DWORD *)(a1 + 32));
                  v32[0] = v13 / v31[0] + (double)*(int *)(a1 + 24);
                  v32[1] = v13 / v31[1] + (double)*(int *)(a1 + 28);
                  v24 = v26;
                  if ( v26 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
                  v14 = *(_QWORD *)(a1 + 104);
                  if ( v14 )
                  {
                    *(_QWORD *)(a1 + 104) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                  }
                  v15 = *(_QWORD *)(a1 + 480);
                  if ( v15 )
                  {
                    *(_QWORD *)(a1 + 480) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
                  }
                  inited = CDCompAbstractThumbnail::_InitializeVariable<_lambda_e5575181439bb1ee68c2355887a77cb6_>(
                             a1 - 24,
                             (__int64)v32,
                             v12,
                             (_QWORD *)(a1 + 480),
                             (_QWORD *)(a1 + 104),
                             &v24);
                  if ( inited >= 0 )
                  {
                    v24 = 0LL;
                    v29 = v25;
                    v30 = v26;
                    v16 = *(_QWORD *)(a1 + 448);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                    inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v16 + 120LL))(
                               v16,
                               &v29,
                               2LL,
                               &v24);
                    if ( inited >= 0 )
                      inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v8 + 56LL))(
                                 v8,
                                 v24);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                  }
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
            if ( inited < 0 )
              goto LABEL_36;
            v17 = *(_QWORD *)(a1 + 448);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
            inited = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 88LL))(v17, a1 + 80);
            if ( inited >= 0 )
            {
              inited = CDCompAbstractThumbnail::_SetBorderBackgroundScale((CDCompAbstractThumbnail *)(a1 - 24));
              if ( inited >= 0 )
              {
                v29 = v25;
                v30 = *(_QWORD *)(a1 + 80);
                v24 = 0LL;
                v18 = *(_QWORD *)(a1 + 448);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                inited = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *))(*(_QWORD *)v18 + 120LL))(
                           v18,
                           &v29,
                           2LL,
                           &v24);
                if ( inited >= 0 )
                  inited = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v9 + 56LL))(
                             v9,
                             v24);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
                if ( inited < 0 )
                  goto LABEL_36;
                inited = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 128LL))(
                           *(_QWORD *)(a1 - 8),
                           *v5,
                           0LL,
                           *(_QWORD *)(a1 + 120));
              }
            }
          }
        }
      }
      if ( inited >= 0 )
      {
LABEL_41:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v28);
        v2 = a2;
        goto LABEL_48;
      }
LABEL_36:
      CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)(a1 - 24));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
      v19 = *(_QWORD *)(a1 + 480);
      if ( v19 )
      {
        *(_QWORD *)(a1 + 480) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = *(_QWORD *)(a1 + 104);
      if ( v20 )
      {
        *(_QWORD *)(a1 + 104) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      *(_DWORD *)(a1 + 40) = 0;
      goto LABEL_41;
    }
LABEL_49:
    *(_DWORD *)(a1 + 40) = v2;
    return (unsigned int)inited;
  }
  if ( !v6 )
    goto LABEL_49;
  inited = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 136LL))(*(_QWORD *)(a1 - 8));
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v5);
  v21 = *(_QWORD *)(a1 + 480);
  if ( v21 )
  {
    *(_QWORD *)(a1 + 480) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  v22 = *(_QWORD *)(a1 + 104);
  if ( v22 )
  {
    *(_QWORD *)(a1 + 104) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 80));
  *(_DWORD *)(a1 + 32) = 0;
LABEL_48:
  if ( inited >= 0 )
    goto LABEL_49;
  return (unsigned int)inited;
}
